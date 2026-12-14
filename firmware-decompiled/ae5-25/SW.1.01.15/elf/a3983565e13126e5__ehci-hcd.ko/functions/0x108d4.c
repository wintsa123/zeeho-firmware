// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __kmalloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000108d4
// 地址：0x108d4
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_000108d4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __kmalloc(param_1 * 0x18 + 0x10,param_2 | 0x8000,param_3,0x18,param_4);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}
