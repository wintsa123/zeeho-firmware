// 功能：读取 bsg 完成命令：等待 done_list 中命令就绪，调用 blk_complete_sgv4_hdr_rq 回填结果并释放命令。
// 名称：bsg_read
// 地址：0xc05294d4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bsg_read(int param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  uint *puStack_30;
  int iStack_2c;

  iVar9 = *(int *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x1c) << 0x14 < 0) {
    disableIRQinterrupts();
    *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) & 0xfffffffd;
  }
  else {
    disableIRQinterrupts();
    *(uint *)(iVar9 + 0x50) = *(uint *)(iVar9 + 0x50) | 2;
  }
  if ((param_3 * -0x33333333 >> 5 | param_3 * 0x68000000) < 0x199999a) {
    uVar7 = param_3 / 0xa0;
    puStack_30 = param_4;
    if (param_3 < 0xa0) {
      uVar8 = 0;
      uVar6 = 0;
      uVar7 = 0;
    }
    else {
      uVar8 = 0;
      iStack_2c = param_2;
      do {
        uVar10 = iStack_2c + uVar8;
        uVar1 = bsg_get_done_cmd(iVar9);
        uVar6 = (int)uVar8 >> 0x1f;
        if (0xfffff000 < uVar1) {
LAB_c05295b0:
          *puStack_30 = uVar8;
          puStack_30[1] = uVar6;
          if (uVar8 == 0) {
            return uVar1;
          }
          if (uVar1 == 0 || uVar1 == 0xffffffe4) {
            return uVar8;
          }
          if (uVar1 != 0xfffffff5 && uVar1 != 0xffffffc3) {
            uVar8 = uVar1;
          }
          return uVar8;
        }
        uVar11 = blk_complete_sgv4_hdr_rq
                           (*(undefined4 *)(uVar1 + 0xc),uVar1 + 0x20,*(undefined4 *)(uVar1 + 0x10),
                            *(undefined4 *)(uVar1 + 0x14));
        uVar5 = *(uint *)(((uint)&puStack_30 & 0xffffe000) + 8);
        uVar3 = uVar10 + 0xa0;
        uVar4 = uVar3;
        if (uVar10 < 0xffffff60) {
          uVar4 = (uVar3 - uVar5) - 1;
        }
        if (uVar10 < 0xffffff60 && uVar3 <= uVar5) {
          uVar5 = 0;
        }
        if (uVar5 != 0) {
          bsg_free_command(uVar1,(int)((ulonglong)uVar11 >> 0x20),uVar4);
LAB_c052956e:
          uVar7 = 0xfffffff2;
          goto LAB_c0529576;
        }
        iVar2 = arm_copy_to_user(uVar10,uVar1 + 0x20,0xa0);
        if (iVar2 != 0) {
          bsg_free_command(uVar1);
          goto LAB_c052956e;
        }
        bsg_free_command(uVar1);
        uVar1 = (uint)uVar11;
        if ((uint)uVar11 != 0) goto LAB_c05295b0;
        uVar7 = uVar7 - 1;
        uVar8 = uVar8 + 0xa0;
      } while (uVar7 != 0);
      uVar6 = (int)uVar8 >> 0x1f;
      uVar7 = uVar8;
    }
LAB_c0529576:
    *puStack_30 = uVar8;
    puStack_30[1] = uVar6;
  }
  else {
    uVar7 = 0xffffffea;
    *param_4 = 0;
    param_4[1] = 0;
  }
  return uVar7;
}
