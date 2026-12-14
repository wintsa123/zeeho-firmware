// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ab78c
// 地址：0xab78c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000ab78c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x30) < 1) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x30) + -1;
    *(int *)(param_1 + 0x30) = iVar2;
    if (iVar2 == 0) {
      iVar3 = *(int *)(param_1 + 0x38);
      iVar1 = 0;
      iVar2 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x38);
      iVar2 = iVar2 * 0x18;
      iVar1 = iVar2 + -0x18 + iVar3;
    }
    iVar3 = iVar3 + iVar2;
    *(int *)(param_1 + 0x2c) = iVar1;
    if (*(int *)(iVar3 + 4) << 0x1f < 0) {
      if (*(int *)(iVar3 + 0x10) != 0) {
        (*xmlFree)();
      }
      *(undefined4 *)(iVar3 + 0x10) = 0;
      if (*(int *)(iVar3 + 0x14) != 0) {
        (*xmlFree)();
      }
      *(undefined4 *)(iVar3 + 0x14) = 0;
      *(undefined4 *)(iVar3 + 4) = 0;
    }
  }
  return;
}
