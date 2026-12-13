// 功能：功能未能确认；可见对 rb_next 的调用。
// 名称：elv_rb_latter_request
// 地址：0xc0519120
// 组件：Linux
// 反编译器：Ghidra 12.2

int elv_rb_latter_request(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = rb_next(param_2 + 0x50);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -0x50;
  }
  return iVar1;
}
