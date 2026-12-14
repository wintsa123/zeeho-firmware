// 功能：实现 xmlCleanupCharEncodingHandlers：清理、释放相关资源或注销对象；调用 xmlCleanupEncodingAliases，操作全局量 DAT_000d6df0、DAT_000d6df4，根据条件分支处理，包含循环遍历。
// 名称：xmlCleanupCharEncodingHandlers
// 地址：0x2f474
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCleanupCharEncodingHandlers(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;

  xmlCleanupEncodingAliases();
  if (DAT_000d6df0 == 0) {
    return;
  }
  do {
    bVar2 = false;
    iVar3 = DAT_000d6df4;
    do {
      if (iVar3 < 1) {
        if (bVar2) {
          DAT_000d6df4 = iVar3;
        }
        (*xmlFree)();
        DAT_000d6df0 = 0;
        DAT_000d6df4 = 0;
        DAT_000d6df8 = 0;
        return;
      }
      iVar3 = iVar3 + -1;
      bVar2 = true;
      piVar1 = *(int **)(DAT_000d6df0 + iVar3 * 4);
    } while (piVar1 == (int *)0x0);
    DAT_000d6df4 = iVar3;
    if (*piVar1 != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(*(undefined4 *)(DAT_000d6df0 + DAT_000d6df4 * 4));
  } while( true );
}
