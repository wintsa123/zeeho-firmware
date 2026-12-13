// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：core_strdup
// 地址：0x332c0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_strdup(undefined4 *param_1,int *param_2,char *param_3,undefined4 param_4)

{
  size_t sVar1;
  void *__s;
  undefined4 uVar2;

  if (*param_2 != 0) {
    (*(code *)param_1[1])();
    *param_2 = 0;
  }
  sVar1 = strlen(param_3);
  __s = (void *)(*(code *)*param_1)(sVar1 + 1,param_4);
  *param_2 = (int)__s;
  if (__s == (void *)0x0) {
    uVar2 = 0xfffffdff;
  }
  else {
    sVar1 = strlen(param_3);
    memset(__s,0,sVar1 + 1);
    sVar1 = strlen(param_3);
    memcpy((void *)*param_2,param_3,sVar1);
    uVar2 = 0;
  }
  return uVar2;
}
