// 功能：实现 str_parms_del：处理相关业务逻辑；调用 hashmapForEach，操作全局量 LAB_42183e04_1。
// 名称：str_parms_del
// 地址：0x42183ee4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void str_parms_del(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  hashmapForEach(*param_1,&LAB_42183e04_1,&local_10);
  return;
}
