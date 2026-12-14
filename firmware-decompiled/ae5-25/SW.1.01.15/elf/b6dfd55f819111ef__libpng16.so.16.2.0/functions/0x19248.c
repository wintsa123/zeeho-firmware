// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001672c，根据条件分支处理，返回处理结果。
// 名称：FUN_00019248
// 地址：0x19248
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00019248(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 < 100000) {
    uVar2 = 0;
    if (param_1 != 0) {
      iVar1 = param_1 * 0xb + 2;
      uVar2 = FUN_0001672c(iVar1 / 5,param_2,iVar1 * 0x66666667);
      return uVar2;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
