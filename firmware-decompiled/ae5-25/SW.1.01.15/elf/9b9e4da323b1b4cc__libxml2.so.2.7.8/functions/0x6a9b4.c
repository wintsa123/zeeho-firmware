// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Free catalog entry "，并访问全局量 DAT_000d7244，根据条件分支处理。
// 名称：FUN_0006a9b4
// 地址：0x6a9b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006a9b4(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x20) == 1)) {
    return;
  }
  if (DAT_000d7244 != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      if (*(int *)(param_1 + 0x14) == 0) {
        puVar1 = (undefined4 *)__xmlGenericError();
        pcVar3 = (code *)*puVar1;
        puVar1 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar3)(*puVar1,"Free catalog entry\n");
        goto LAB_0006a9e6;
      }
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      uVar2 = *(undefined4 *)(param_1 + 0x14);
    }
    else {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      uVar2 = *(undefined4 *)(param_1 + 0x10);
    }
    (*pcVar3)(*puVar1,"Free catalog entry %s\n",uVar2);
  }
LAB_0006a9e6:
  if (*(int *)(param_1 + 0x10) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
