// 功能：功能未能确认；函数体调用了 FUN_00076718、FUN_000787a4。
// 名称：FUN_000787ce
// 地址：0x787ce
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000787ce(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;

  iVar1 = FUN_00076718(param_3,param_4);
  if (iVar1 == 0) {
    *param_6 = 0;
    *param_5 = 0;
    return;
  }
  FUN_000787a4(param_1,param_2,iVar1,param_5);
  return;
}
