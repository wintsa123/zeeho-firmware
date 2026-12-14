// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathNodeSetFreeNs、xmlFreeNodeList，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005b688
// 地址：0x5b688
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005b688(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[2] != 0) {
    for (iVar2 = 0; iVar2 < *param_1; iVar2 = iVar2 + 1) {
      iVar1 = *(int *)(param_1[2] + iVar2 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 4) == 0x12) {
          xmlXPathNodeSetFreeNs();
        }
        else {
          xmlFreeNodeList();
        }
      }
    }
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
