// 功能：擦除 checkpoint 块：遍历块状态为 checkpoint(0x70) 的块，调用擦除回调并标记为已擦除(0x90)或失败置 empty(0x30)，更新块/chunk 计数并重置已发现 checkpoint 块数。
// 名称：yaffs_checkpt_erase
// 地址：0xc04f5818
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_checkpt_erase(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  uVar4 = 0;
  if (*(int *)(param_1 + 0x88) != 0) {
    if (DAT_c081a3c0 << 0x10 < 0) {
      printk(&DAT_c075c5ac,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
    }
    uVar6 = *(uint *)(param_1 + 0xf4);
    uVar2 = *(uint *)(param_1 + 0xf8);
    if (uVar6 <= uVar2) {
      uVar7 = uVar6;
      do {
        if (((int)uVar7 < (int)uVar6) || ((int)uVar2 < (int)uVar7)) {
          if (DAT_c081a3c0 << 1 < 0) {
            printk(&DAT_c075b090,uVar7);
          }
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc04f58fa);
          (*pcVar1)();
        }
        iVar8 = *(int *)(param_1 + 0x13c) + (uVar7 - uVar6) * 8;
        if ((*(byte *)(iVar8 + 2) & 0xf0) == 0x70) {
          iVar5 = *(int *)(param_1 + 0xfc);
          if (DAT_c081a3c0 << 0x10 < 0) {
            printk(&DAT_c075c5d0,uVar7);
          }
          iVar5 = uVar7 - iVar5;
          *(int *)(param_1 + 0xe3c) = *(int *)(param_1 + 0xe3c) + 1;
          iVar3 = (**(code **)(param_1 + 0x88))(param_1,iVar5);
          if (iVar3 == 0) {
            (**(code **)(param_1 + 0x8c))(param_1,iVar5);
            *(byte *)(iVar8 + 2) = *(byte *)(iVar8 + 2) & 0xf | 0x90;
            uVar2 = *(uint *)(param_1 + 0xf8);
            goto LAB_c04f5850;
          }
          *(byte *)(iVar8 + 2) = *(byte *)(iVar8 + 2) & 0xf | 0x30;
          uVar2 = *(uint *)(param_1 + 0xf8);
          *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
          *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + *(int *)(param_1 + 0xc);
          if (uVar2 < uVar7 + 1) break;
        }
        else {
LAB_c04f5850:
          if (uVar2 < uVar7 + 1) break;
        }
        uVar7 = uVar7 + 1;
        uVar6 = *(uint *)(param_1 + 0xf4);
      } while( true );
    }
    uVar4 = 1;
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  return uVar4;
}
