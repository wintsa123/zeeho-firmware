// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091d8c
// 地址：0x91d8c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00091d8c(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x30) < 1) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x30) + -1;
    *(int *)(param_1 + 0x30) = iVar1;
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar1 * 0x18 + -0x18 + *(int *)(param_1 + 0x38);
    }
    iVar1 = *(int *)(param_1 + 0x38) + iVar1 * 0x18;
    *(int *)(param_1 + 0x2c) = iVar2;
    if (*(int *)(iVar1 + 4) << 0x1f < 0) {
      if (*(int *)(iVar1 + 0x10) != 0) {
        (*xmlFree)();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
      if (*(int *)(iVar1 + 0x14) != 0) {
        (*xmlFree)();
      }
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 4) = 0;
    }
  }
  return;
}
