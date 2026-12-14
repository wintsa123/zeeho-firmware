// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002c348、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c440
// 地址：0x2c440
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002c440(int param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == *(int *)(param_1 + 0xc)) {
    iVar1 = FUN_0002c348(param_1,*(int *)(param_1 + 0x10) + iVar1,*(int *)(param_1 + 0xc),iVar1,
                         param_4);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x14);
  }
  memcpy((void *)(iVar1 * *(size_t *)(param_1 + 8) + *(int *)(param_1 + 0x1c)),param_2,
         *(size_t *)(param_1 + 8));
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}
