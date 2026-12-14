// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_00075870，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019d34
// 地址：0x19d34
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019d34(undefined4 *param_1,void *param_2,size_t param_3)

{
  void *__dest;

  if (param_2 == (void *)0x0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = (void *)(*DAT_00075870)(param_3 + 1);
    if (__dest == (void *)0x0) {
      return 0x1b;
    }
    if (param_3 != 0) {
      memcpy(__dest,param_2,param_3);
    }
    *(undefined1 *)((int)__dest + param_3) = 0;
  }
  if ((param_1[1] != 0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)();
  }
  param_1[1] = __dest;
  param_1[2] = param_3;
  *param_1 = curl_free;
  return 0;
}
