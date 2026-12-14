// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41543d04、FUN_41548d64、FUN_415492fe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415493f4
// 地址：0x415493f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415493f4(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 == 0) {
    return;
  }
  uVar1 = *(ushort *)(param_1 + 2);
  for (iVar2 = iVar3; iVar2 != (uint)uVar1 * 0x48 + iVar3; iVar2 = iVar2 + 0x48) {
    if (param_2 == 0) {
      FUN_41543d04();
    }
    else {
      FUN_41548d64(iVar2,(short)param_1[1]);
    }
  }
  FUN_415492fe(iVar3);
  return;
}
