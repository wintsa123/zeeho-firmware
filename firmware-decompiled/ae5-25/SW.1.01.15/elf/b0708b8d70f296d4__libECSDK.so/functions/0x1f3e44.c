// 功能：实现 OBJ_NAME_do_all：处理相关业务逻辑；调用 lh_doall_arg，操作全局量 DAT_00372c58、LAB_001f3a8c_1。
// 名称：OBJ_NAME_do_all
// 地址：0x1f3e44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OBJ_NAME_do_all(int type,fn *fn,void *arg)

{
  int local_14;
  fn *pfStack_10;
  void *local_c;

  local_14 = type;
  pfStack_10 = fn;
  local_c = arg;
  lh_doall_arg(DAT_00372c58,(LHASH_DOALL_ARG_FN_TYPE)&LAB_001f3a8c_1,&local_14);
  return;
}
