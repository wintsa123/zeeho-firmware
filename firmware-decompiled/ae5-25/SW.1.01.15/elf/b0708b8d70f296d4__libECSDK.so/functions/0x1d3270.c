// 功能：功能未能确认；可见对 OBJ_NAME_do_all 的调用。
// 名称：EVP_MD_do_all
// 地址：0x1d3270
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_MD_do_all(fn *fn,void *arg)

{
  void *local_10;
  fn *local_c;

  local_10 = arg;
  local_c = fn;
  OBJ_NAME_do_all(1,(fn *)&LAB_001d310c_1,&local_10);
  return;
}
