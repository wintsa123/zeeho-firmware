// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007112c、FUN_0007088c、FUN_00071144，根据条件分支处理，返回处理结果。
// 名称：FUN_00071150
// 地址：0x71150
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00071150(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0007112c(0xffff);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = FUN_0007088c(iVar1,param_1);
  FUN_00071144();
  return uVar2;
}
