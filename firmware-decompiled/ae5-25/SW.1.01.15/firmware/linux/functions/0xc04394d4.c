// 功能：功能未能确认；可见对 start_dl_timer、__dl_clear_params 的调用。
// 名称：switched_from_dl
// 地址：0xc04394d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void switched_from_dl(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = start_dl_timer(param_2);
  if (iVar1 == 0) {
    __dl_clear_params(param_2);
    return;
  }
  return;
}
