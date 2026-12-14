// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeDoc、FUN_0009207c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00092140
// 地址：0x92140
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00092140(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 8) != 0) {
    xmlFreeDoc();
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) != 0) {
      xmlFreeDoc();
    }
    if (*(int *)(iVar2 + 0x24) != 0) {
      iVar3 = 0;
      while( true ) {
        if (*(int *)(iVar2 + 0x20) <= iVar3) break;
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        FUN_0009207c(*(undefined4 *)(*(int *)(iVar2 + 0x24) + iVar1));
      }
      (*xmlFree)();
    }
    (*xmlFree)(iVar2);
  }
  (*xmlFree)(param_1);
  return;
}
