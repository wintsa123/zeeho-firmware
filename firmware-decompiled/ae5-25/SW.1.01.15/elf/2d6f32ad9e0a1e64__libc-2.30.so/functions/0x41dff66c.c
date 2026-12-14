// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、tsearch，操作全局量 LAB_41dff61c_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dff66c
// 地址：0x41dff66c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dff66c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *__key;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  __key = malloc(0x10);
  if (__key == (undefined4 *)0x0) {
    return -1;
  }
  uVar4 = param_2[1];
  uVar2 = *param_3;
  uVar3 = param_3[1];
  *__key = *param_2;
  __key[1] = uVar4;
  __key[2] = uVar2;
  __key[3] = uVar3;
  pvVar1 = tsearch(__key,(void **)(param_1 + 0x30),(__compar_fn_t)&LAB_41dff61c_1);
  return -(uint)(pvVar1 == (void *)0x0);
}
