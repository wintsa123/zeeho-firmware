// 功能：功能未能确认；可见对 __android_log_print、gettimeofday 的调用。
// 名称：FUN_000163f4
// 地址：0x163f4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

String8 * FUN_000163f4(String8 *param_1)

{
  timeval local_10;

  if (param_1[0xc] == (String8)0x0) {
    __android_log_print(2,*(undefined4 *)param_1,"[%s][%s] [-OUT-]\n",*(undefined4 *)(param_1 + 4),
                        *(undefined4 *)(param_1 + 8));
  }
  else {
    local_10.tv_sec = 0;
    local_10.tv_usec = 0;
    gettimeofday(&local_10,(__timezone_ptr_t)0x0);
    __android_log_print(2,*(undefined4 *)param_1,
                        "[%s][%s] [-OUT-] time[%lds][%ldus] duration[%lds][%ldus]\n",
                        *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),local_10.tv_sec,
                        local_10.tv_usec,local_10.tv_sec - *(int *)(param_1 + 0x10),
                        local_10.tv_usec - *(int *)(param_1 + 0x14));
  }
  android::String8::~String8(param_1 + 8);
  android::String8::~String8(param_1 + 4);
  android::String8::~String8(param_1);
  return param_1;
}
