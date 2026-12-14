// 功能：实现 xmlXPtrFreeLocationSet：清理、释放相关资源或注销对象；调用 xmlXPathFreeObject，根据条件分支处理，包含循环遍历。
// 名称：xmlXPtrFreeLocationSet
// 地址：0x74684
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPtrFreeLocationSet(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = param_1[2];
  if (iVar2 == 0) {
    (*xmlFree)(param_1);
    return;
  }
  if (0 < *param_1) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      xmlXPathFreeObject(*(undefined4 *)(iVar2 + iVar1));
      iVar2 = param_1[2];
    } while (iVar3 < *param_1);
  }
  (*xmlFree)();
  (*xmlFree)(param_1);
  return;
}
