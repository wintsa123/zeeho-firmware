// 功能：功能未能确认；可见对 rb_prev 的调用。
// 名称：elv_rb_former_request
// 地址：0xc0519110
// 组件：Linux
// 反编译器：Ghidra 12.2

int elv_rb_former_request(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = rb_prev(param_2 + 0x50);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x50;
  }
  return iVar1;
}
