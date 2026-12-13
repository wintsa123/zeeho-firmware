// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_41e17eec
// 地址：0x41e17eec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e17eec(void *param_1,uint param_2,char *param_3)

{
  size_t sVar1;

  sVar1 = strlen(param_3);
  if (param_2 < sVar1 + 1) {
    return 0xfffffff4;
  }
  memcpy(param_1,param_3,sVar1 + 1);
  return 0;
}
