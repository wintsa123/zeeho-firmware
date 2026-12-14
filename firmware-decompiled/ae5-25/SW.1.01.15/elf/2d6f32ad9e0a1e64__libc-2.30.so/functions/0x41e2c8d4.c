// 功能：实现 _dl_catch_error：输出日志或调试信息；调用 _dl_catch_exception，读写参数对象字段。
// 名称：_dl_catch_error
// 地址：0x41e2c8d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _dl_catch_error(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  undefined4 local_1c;
  int iStack_18;
  int local_14;

  _dl_catch_exception(&local_1c,param_4,param_5);
  *param_1 = local_1c;
  *param_2 = iStack_18;
  *(bool *)param_3 = local_14 == iStack_18;
  return;
}
