// 功能：功能未能确认；块设备的设置路径（blk_rq_set_mixed_merge），调用 warn_slowpath_null。
// 名称：blk_rq_set_mixed_merge
// 地址：0xc051f6ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_rq_set_mixed_merge(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_1 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  if ((uVar4 & 0x4000000) == 0) {
    piVar3 = *(int **)(param_1 + 0x40);
    if (piVar3 != (int *)0x0) {
      do {
        uVar2 = piVar3[3];
        if (((uVar2 & 7) != (uVar4 & 7) && (uVar2 & 7) != 0) && (DAT_c08347b6 == '\0')) {
          DAT_c08347b6 = '\x01';
          warn_slowpath_null("block/blk-merge.c",0x280,0,uVar2,param_4);
          uVar2 = piVar3[3];
        }
        piVar3[3] = uVar2 | uVar4 & 7;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      uVar4 = *(uint *)(param_1 + 0x28);
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
    }
    *(uint *)(param_1 + 0x28) = uVar4 | 0x4000000;
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
  }
  return;
}
