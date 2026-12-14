// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00012ae8
// 地址：0x12ae8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00012ae8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (((int)((uint)*(ushort *)(param_1 + 3) << 0x1c) < 0) && (iVar2 = param_1[4], iVar2 != 0)) {
    iVar3 = *param_1;
    *param_1 = iVar2;
    iVar3 = iVar3 - iVar2;
    if ((*(ushort *)(param_1 + 3) & 3) == 0) {
      iVar1 = param_1[5];
    }
    else {
      iVar1 = 0;
    }
    param_1[2] = iVar1;
    for (; 0 < iVar3; iVar3 = iVar3 - iVar1) {
      iVar1 = (*(code *)param_1[0xb])(param_1[7],iVar2,iVar3);
      if (iVar1 < 1) {
        *(ushort *)(param_1 + 3) = *(ushort *)(param_1 + 3) | 0x40;
        return 0xffffffff;
      }
      iVar2 = iVar2 + iVar1;
    }
  }
  return 0;
}
