// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_000770b8
// 地址：0x770b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000770b8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (*param_1 == 0) {
    iVar1 = FUN_0007707a();
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  FUN_000761c8(*param_1,param_2,param_3);
  return 0;
}
