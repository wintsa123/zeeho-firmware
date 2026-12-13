// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_0019e768
// 地址：0x19e768
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019e768(int param_1,char *param_2,size_t param_3)

{
  void *__dest;

  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20));
  }
  *(int *)(param_1 + 0x20) = param_1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 != (char *)0x0) {
    if (param_3 == 0xffffffff) {
      param_3 = strlen(param_2);
    }
    __dest = (void *)(*DAT_003624dc)(param_3 + 1);
    *(void **)(param_1 + 0x10) = __dest;
    if (__dest == (void *)0x0) {
      return 0x1b;
    }
    *(size_t *)(param_1 + 0x40) = param_3;
    *(undefined4 *)(param_1 + 0x44) = 0;
    if (param_3 != 0) {
      memcpy(__dest,param_2,param_3);
      __dest = *(void **)(param_1 + 0x10);
    }
    *(undefined1 *)((int)__dest + param_3) = 0;
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x14) = 0x19ddd1;
    *(undefined1 **)(param_1 + 0x18) = &LAB_0019dce4_1;
    *(undefined1 **)(param_1 + 0x1c) = &LAB_0019dd2c_1;
  }
  return 0;
}
