// 功能：sg 写公共实现：检查访问与设备阻塞状态，读取写请求头，兼容 v3 与旧格式，构造 sg 请求并调用 sg_common_write 提交，处理错误与速率限制日志，失败释放请求。
// 名称：sg_write.part.0
// 地址：0xc05a7748
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sg_write_part_0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint extraout_r2;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  uint uStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  undefined1 auStack_148 [4];
  uint uStack_144;
  undefined4 uStack_140;
  byte bStack_138;
  undefined1 auStack_124 [256];

  iVar9 = *(int *)(param_1 + 0x78);
  if ((iVar9 != 0) && (puVar3 = *(undefined4 **)(iVar9 + 8), puVar3 != (undefined4 *)0x0)) {
    if (puVar3[10] != 0) {
      return 0xffffffed;
    }
    if ((*(int *)(param_1 + 0x1c) << 0x14 < 0) ||
       (iVar1 = scsi_block_when_processing_errors(*puVar3), iVar1 != 0)) {
      uVar4 = *(uint *)(((uint)&uStack_158 & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar4) {
        uVar4 = 0;
      }
      if (uVar4 != 0) {
        return 0xfffffff2;
      }
      if (0x23 < param_3) {
        iStack_154 = arm_copy_from_user(auStack_148,param_2,0x24);
        if (iStack_154 != 0) {
          return 0xfffffff2;
        }
        if ((int)uStack_144 < 0) {
          uStack_158 = ((*(uint *)(param_1 + 0x1c) ^ 0x800) & 0xfff) >> 0xb;
          iStack_150 = iStack_154;
          iStack_14c = iStack_154;
          uVar4 = sg_new_write(iVar9,param_1,param_2,param_3);
          return uVar4;
        }
        if (0x29 < param_3) {
          iVar1 = sg_add_request(iVar9);
          if (iVar1 == 0) {
            return 0xffffffdf;
          }
          iVar10 = param_2 + 0x24;
          __get_user_1(iVar10,*(int *)(((uint)&uStack_158 & 0xffffe000) + 8) + -1);
          mutex_lock(iVar9 + 0x14);
          uVar4 = (uint)*(byte *)(iVar9 + 0xe4e);
          if (uVar4 == 0) {
            uVar4 = (uint)(byte)(&DAT_c06e3d58)[(extraout_r2 & 0xff) >> 5];
            if ((0xbf < (extraout_r2 & 0xff)) && ((int)((uint)bStack_138 << 0x1f) < 0)) {
              uVar4 = 0xc;
            }
          }
          else {
            *(undefined1 *)(iVar9 + 0xe4e) = 0;
          }
          uVar7 = param_3 - uVar4;
          mutex_unlock(iVar9 + 0x14);
          iVar8 = uVar7 - 0x24;
          if ((int)uVar7 < (int)uStack_144) {
            uVar7 = uStack_144;
          }
          iVar5 = uVar7 - 0x24;
          if (-1 < iVar8) {
            *(char *)(iVar1 + 0x2c) = (char)uVar4;
            *(undefined4 *)(iVar1 + 0x24) = 0;
            *(undefined2 *)(iVar1 + 0x2e) = 0;
            *(undefined1 *)(iVar1 + 0x2d) = 0;
            if (iVar8 == 0) {
              *(int *)(iVar1 + 0x30) = iVar5;
              if (iVar5 < 1) {
                uVar6 = 0xffffffff;
              }
              else {
                uVar6 = 0xfffffffd;
              }
              *(undefined4 *)(iVar1 + 0x28) = uVar6;
              iVar2 = 0;
            }
            else {
              iVar2 = iVar10 + uVar4;
              *(int *)(iVar1 + 0x30) = iVar5;
              if (uStack_144 < 0x25) {
                uVar6 = 0xfffffffe;
              }
              else {
                uVar6 = 0xfffffffc;
              }
              *(undefined4 *)(iVar1 + 0x28) = uVar6;
            }
            *(int *)(iVar1 + 0x34) = iVar2;
            *(uint *)(iVar1 + 0x40) = uStack_144;
            *(undefined4 *)(iVar1 + 0x48) = uStack_140;
            *(int *)(iVar1 + 0x44) = iVar8;
            *(undefined4 *)(iVar1 + 0x3c) = 0;
            *(undefined4 *)(iVar1 + 0x4c) = 0;
            iVar10 = arm_copy_from_user(auStack_124,iVar10,uVar4);
            if (iVar10 != 0) {
              return 0xfffffff2;
            }
            cVar11 = 0xfffffffb < *(uint *)(iVar1 + 0x28);
            if (*(uint *)(iVar1 + 0x28) == 0xfffffffc) {
              iVar10 = ___ratelimit(&DAT_c0822c5c,"sg_write");
              cVar11 = '\x01';
              if (iVar10 != 0) {
                cVar11 = 0x23 < uStack_144;
                uStack_158 = *(int *)(((uint)&uStack_158 & 0xffffe000) + 0xc) + 0x30c;
                printk(&DAT_c076db44,uStack_144 - 0x24,iVar8,auStack_124[0]);
              }
            }
            uVar4 = sg_common_write_constprop_0
                              (iVar9,iVar1,auStack_124,*(undefined4 *)(iVar9 + 0x20));
            if (cVar11 == '\0') {
              return param_3;
            }
            return uVar4 & (int)uVar4 >> 0x20;
          }
          sg_remove_request(iVar9,iVar1);
        }
      }
      return 0xfffffffb;
    }
  }
  return 0xfffffffa;
}
