// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cecc6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001cf80a
// 地址：0x1cf80a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cf80a(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (**(code **)(*param_1 + 0x24))(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_001cecc6(param_1 + 3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
