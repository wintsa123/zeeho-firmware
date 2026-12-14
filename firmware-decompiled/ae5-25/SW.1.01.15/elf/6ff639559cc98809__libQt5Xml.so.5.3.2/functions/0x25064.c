// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022632、FUN_00024ad0、FUN_00024580，操作全局量 LAB_000250aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025064
// 地址：0x25064
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00025064(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  while( true ) {
    if ((*(ushort *)(param_1 + 0x98) | 1) == 0xffff) break;
    iVar1 = FUN_00022632();
    if (iVar1 == 0) goto LAB_000250aa;
    FUN_00024ad0(param_1);
  }
  if (*(int *)(param_1 + 0x74) == 0) {
LAB_000250aa:
    uVar2 = 1;
  }
  else {
    FUN_00024580(param_1,0x25065,0,0,0x25065,0,param_3);
    uVar2 = 0;
  }
  return uVar2;
}
