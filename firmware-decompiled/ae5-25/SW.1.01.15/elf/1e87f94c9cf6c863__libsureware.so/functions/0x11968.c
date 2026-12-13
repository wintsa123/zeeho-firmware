// 功能：功能未能确认；可见对 ERR_get_next_error_library、ERR_put_error 的调用。
// 名称：FUN_00011968
// 地址：0x11968
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

void FUN_00011968(int param_1,int param_2,int param_3)

{
  if (DAT_0001d3d0 == 0) {
    DAT_0001d3d0 = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_0001d3d0,param_1,param_2,"e_sureware.c",param_3);
  return;
}
