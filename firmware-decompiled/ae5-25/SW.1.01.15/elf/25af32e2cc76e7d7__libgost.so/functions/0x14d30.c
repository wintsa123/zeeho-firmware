// 功能：功能未能确认；可见对 ERR_get_next_error_library、ERR_put_error 的调用。
// 名称：ERR_GOST_error
// 地址：0x14d30
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void ERR_GOST_error(int param_1,int param_2,char *param_3,int param_4)

{
  if (DAT_0002bf18 == 0) {
    DAT_0002bf18 = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_0002bf18,param_1,param_2,param_3,param_4);
  return;
}
