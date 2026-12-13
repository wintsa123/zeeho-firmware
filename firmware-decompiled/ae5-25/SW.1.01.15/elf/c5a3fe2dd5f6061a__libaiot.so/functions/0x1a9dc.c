// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_0001a9dc
// 地址：0x1a9dc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a9dc(int param_1,uint param_2,char *param_3)

{
  size_t sVar1;
  void *__s;

  if ((param_1 == 0) || (param_3 == (char *)0x0)) {
    return 0xfffff0ff;
  }
  if (6 < param_2) {
    return 0xfffff0fe;
  }
  switch(param_2) {
  case 0:
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)param_3;
    break;
  case 1:
    sVar1 = strlen(param_3);
    __s = malloc(sVar1 + 1);
    *(void **)(param_1 + 8) = __s;
    if (__s == (void *)0x0) {
      FUN_0001a44a("malloc failed\n");
      return 0xfffff0fd;
    }
    sVar1 = strlen(param_3);
    memset(__s,0,sVar1 + 1);
    sVar1 = strlen(param_3);
    goto LAB_0001aa3e;
  case 2:
    sVar1 = strlen(param_3);
    __s = (void *)(param_1 + 0xc);
LAB_0001aa3e:
    memcpy(__s,param_3,sVar1);
    break;
  case 3:
    *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)param_3;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)param_3;
  }
  return 0;
}
