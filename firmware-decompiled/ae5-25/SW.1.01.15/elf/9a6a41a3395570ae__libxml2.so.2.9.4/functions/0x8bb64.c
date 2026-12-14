// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、memset、FUN_0008bb3c，使用字符串 "allocating attribute"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008bb64
// 地址：0x8bb64
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0008bb64(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  undefined4 *puVar1;

  if (param_1 == 0 || param_2 == 0) {
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)(*xmlMalloc)(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    __xmlSimpleError(0x10,2,0,0,"allocating attribute");
  }
  else {
    memset(puVar1 + 1,0,0x48);
    puVar1[2] = param_3;
    puVar1[0xe] = param_4;
    puVar1[0xd] = param_5;
    *puVar1 = 0xf;
    if (param_6 == 0) {
      FUN_0008bb3c(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x30,10,puVar1);
    }
    else {
      FUN_0008bb3c(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x2c,5,puVar1);
    }
    FUN_0008bb3c(*(int *)(param_1 + 0x1c) + 0x14,10,puVar1);
  }
  return puVar1;
}
