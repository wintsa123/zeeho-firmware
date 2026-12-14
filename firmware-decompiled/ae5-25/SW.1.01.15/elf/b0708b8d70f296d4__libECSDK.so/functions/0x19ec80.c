// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019dd4c，根据条件分支处理，返回处理结果。
// 名称：FUN_0019ec80
// 地址：0x19ec80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019ec80(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0019dd4c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x41;
  }
  return uVar2;
}
