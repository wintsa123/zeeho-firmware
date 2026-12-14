// 功能：实现 engine_table_doall：处理相关业务逻辑；调用 lh_doall_arg，操作全局量 LAB_001cd898_1，根据条件分支处理。
// 名称：engine_table_doall
// 地址：0x1cdba4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void engine_table_doall(_LHASH *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 uStack_c;

  if (param_1 != (_LHASH *)0x0) {
    local_10 = param_2;
    uStack_c = param_3;
    lh_doall_arg(param_1,(LHASH_DOALL_ARG_FN_TYPE)&LAB_001cd898_1,&local_10);
  }
  return;
}
