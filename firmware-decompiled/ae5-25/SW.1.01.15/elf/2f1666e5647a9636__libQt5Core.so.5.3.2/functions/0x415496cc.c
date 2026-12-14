// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415493c4、FUN_415492fe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415496cc
// 地址：0x415496cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415496cc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar2;
  ushort uVar3;
  int iVar4;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    return;
  }
  uVar1 = *(ushort *)(param_1 + 1);
  iVar4 = iVar2 + 4;
  for (uVar3 = 0; uVar3 < uVar1; uVar3 = uVar3 + 1) {
    FUN_415493c4(iVar4);
    iVar4 = iVar4 + 0x18;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  FUN_415492fe(iVar2,param_2,param_3,param_4);
  return;
}
