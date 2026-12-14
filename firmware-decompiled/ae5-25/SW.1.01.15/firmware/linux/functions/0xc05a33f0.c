// 功能：初始化光盘读命令：调用 scsi_init_io 建立请求映射，对块大小不匹配或非对齐传输调用 sr_set_blocklength 调整块长，处理中断上下文与非法块大小错误并打印告警。
// 名称：sr_init_command
// 地址：0xc05a33f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sr_init_command(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint auStack_38 [3];
  int iStack_2c;

  iVar6 = *(int *)(param_1 + 0x88);
  iVar1 = scsi_init_io();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar9 = *(int *)(*(int *)(iVar6 + 0x6c) + 0x210);
  iVar1 = *(int *)(iVar9 + 8);
  if (iVar1 != 0) {
    uVar5 = *(uint *)(iVar1 + 900);
    bVar11 = 3 < uVar5;
    if (uVar5 != 4) {
      bVar11 = uVar5 != 6;
    }
    if ((bVar11 && (uVar5 != 4 && uVar5 != 7)) &&
       (-1 < (int)((uint)*(byte *)(iVar1 + 0xa8) << 0x1e))) {
      iStack_2c = *(int *)(iVar1 + 0x5c);
      iVar1 = *(int *)(iVar6 + 0x94);
      if (iStack_2c < 0x801) {
        if (((iStack_2c - 0x200U & 0xfffffdff) == 0) || (iStack_2c == 0x800)) {
          if (*(uint *)(iVar6 + 0x2c) >> 0x1d == 0) {
            **(undefined1 **)(iVar1 + 100) = 0x28;
          }
          else {
            if (-1 < (int)((uint)*(byte *)(iVar9 + 0x14) << 0x1f)) {
              return 1;
            }
            **(undefined1 **)(iVar1 + 100) = 0x2a;
            *(undefined1 *)(iVar9 + 0x6d) = 1;
          }
          iVar2 = *(int *)(iVar1 + 0x68);
          iVar8 = *(int *)(iVar1 + 0x6c);
          uVar5 = 0;
          if (0 < iVar8) {
            iVar10 = 0;
            do {
              iVar10 = iVar10 + 1;
              uVar5 = uVar5 + *(int *)(iVar2 + 8);
              iVar2 = sg_next();
            } while (iVar8 != iVar10);
          }
          if ((*(uint *)(iVar1 + 0x74) != uVar5) &&
             (auStack_38[0] = *(uint *)(iVar1 + 0x74),
             scmd_printk(&DAT_c07552e8,iVar1,"mismatch count %d, bytes %d\n",uVar5),
             uVar5 < *(uint *)(iVar1 + 0x74))) {
            *(uint *)(iVar1 + 0x74) = uVar5;
          }
          iVar8 = iStack_2c;
          iVar2 = iStack_2c >> 9;
          __aeabi_uidivmod(*(undefined4 *)(iVar6 + 0x38),iVar2);
          if (extraout_r1 == 0) {
            uVar5 = *(uint *)(iVar1 + 0x74);
            __aeabi_uidivmod(uVar5,iVar8);
            if (extraout_r1_00 == 0) {
              uVar5 = __udivsi3(uVar5 >> 9,iVar2);
              *(undefined1 *)(*(int *)(iVar1 + 100) + 1) = 0;
              uVar3 = __udivsi3(*(undefined4 *)(iVar6 + 0x38),iVar2);
              if (uVar5 < 0x10000) {
                uVar7 = (undefined1)(uVar5 >> 8);
                uVar4 = (undefined1)uVar5;
                iVar6 = uVar5 << 9;
              }
              else {
                uVar4 = 0xff;
                uVar7 = 0xff;
                iVar6 = 0x1fffe00;
                *(int *)(iVar1 + 0x74) = iStack_2c * 0xffff;
              }
              *(char *)(*(int *)(iVar1 + 100) + 2) = (char)((uint)uVar3 >> 0x18);
              *(char *)(*(int *)(iVar1 + 100) + 3) = (char)((uint)uVar3 >> 0x10);
              *(char *)(*(int *)(iVar1 + 100) + 4) = (char)((uint)uVar3 >> 8);
              *(char *)(*(int *)(iVar1 + 100) + 5) = (char)uVar3;
              *(undefined1 *)(*(int *)(iVar1 + 100) + 9) = 0;
              *(undefined1 *)(*(int *)(iVar1 + 100) + 6) = 0;
              *(undefined1 *)(*(int *)(iVar1 + 100) + 7) = uVar7;
              *(undefined1 *)(*(int *)(iVar1 + 100) + 8) = uVar4;
              uVar3 = *(undefined4 *)(*(int *)(iVar9 + 8) + 0x5c);
              *(int *)(iVar1 + 0x80) = iVar6;
              *(undefined4 *)(iVar1 + 0x54) = 3;
              *(undefined4 *)(iVar1 + 0x84) = uVar3;
              return 0;
            }
          }
          scmd_printk(&DAT_c0768f14,iVar1,"unaligned transfer\n");
          return 1;
        }
      }
      else if ((*(uint *)(((uint)auStack_38 & 0xffffe000) + 4) & 0x1fff00) == 0) {
        sr_set_blocklength(iVar9,0x800);
      }
      else {
        scmd_printk(&DAT_c074e7f8,iVar1,"can\'t switch blocksize: in interrupt\n");
      }
      scmd_printk(&DAT_c07552e8,iVar1,"bad sector size %d\n",iStack_2c);
    }
  }
  return 1;
}
