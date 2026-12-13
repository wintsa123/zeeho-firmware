// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00020790
// 地址：0x20790
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020790(int param_1,void *param_2,size_t param_3)

{
  void *pvVar1;

  if (0x23 < param_3) {
    param_3 = 0x24;
  }
  pvVar1 = memcpy((void *)(param_1 + 0x14),param_2,param_3);
  *(undefined1 *)((int)pvVar1 + param_3) = 0;
  FUN_0001ada4();
  return 0;
}
