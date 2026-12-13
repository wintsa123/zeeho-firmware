// 功能：功能未能确认；检查条件 *param_1 == 10。
// 名称：FUN_0003354c
// 地址：0x3354c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003354c(short *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 10) {
    uVar1 = FUN_000334c4();
    return uVar1;
  }
  return 0;
}
