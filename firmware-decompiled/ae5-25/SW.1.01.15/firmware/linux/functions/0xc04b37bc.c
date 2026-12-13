// 功能：功能未能确认；可见对 SBORROW4、generic_file_read_iter 的调用。
// 名称：blkdev_read_iter
// 地址：0xc04b37bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blkdev_read_iter(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar2 = param_1[2];
  iVar3 = param_1[3];
  uVar4 = *(uint *)(**(int **)(*param_1 + 0x8c) + 0x30);
  iVar5 = *(int *)(**(int **)(*param_1 + 0x8c) + 0x34);
  if ((int)((iVar3 - iVar5) - (uint)(uVar2 < uVar4)) < 0 ==
      (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)(uVar2 < uVar4)))) {
    return 0;
  }
  if (iVar5 - iVar3 == (uint)(uVar4 < uVar2) && uVar4 - uVar2 < *(uint *)(param_2 + 8)) {
    *(uint *)(param_2 + 8) = uVar4 - uVar2;
  }
  uVar1 = generic_file_read_iter();
  return uVar1;
}
