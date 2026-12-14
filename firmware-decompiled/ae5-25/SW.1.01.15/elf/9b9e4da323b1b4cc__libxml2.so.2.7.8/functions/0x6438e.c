// 功能：实现 xmlXPtrFreeLocationSet：清理、释放相关资源或注销对象；调用 xmlXPathFreeObject，根据条件分支处理，包含循环遍历。
// 名称：xmlXPtrFreeLocationSet
// 地址：0x6438e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPtrFreeLocationSet(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[2] != 0) {
    iVar2 = 0;
    while( true ) {
      if (*param_1 <= iVar2) break;
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      xmlXPathFreeObject(*(undefined4 *)(param_1[2] + iVar1));
    }
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
