// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0008e196
// 地址：0x8e196
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0008e196(int param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0002a054(*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if ((param_3 == 0) || (param_2 == (void *)0x0)) {
    param_3 = 1;
  }
  else {
    uVar1 = FUN_00029df8(param_3,"ec_lib.c",0x182);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    if (*(int *)(param_1 + 0x3c) == 0) {
      param_3 = 0;
    }
    else {
      memcpy(*(void **)(param_1 + 0x3c),param_2,param_3);
      *(size_t *)(param_1 + 0x40) = param_3;
    }
  }
  return param_3;
}
