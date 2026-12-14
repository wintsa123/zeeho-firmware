// 功能：实现 xmlSchemaFreeValidCtxt：清理、释放相关资源或注销对象；调用 xmlSchemaFreeValue、xmlSchemaFreeParserCtxt、FUN_000760b4、FUN_00076c48、FUN_00076ef4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlSchemaFreeValidCtxt
// 地址：0x82bf8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaFreeValidCtxt(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    xmlSchemaFreeValue();
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    xmlSchemaFreeParserCtxt();
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    iVar2 = 0;
    while( true ) {
      if (*(int *)(param_1 + 0x80) <= iVar2) break;
      iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + iVar2 * 4);
      iVar2 = iVar2 + 1;
      (*xmlFree)(*(undefined4 *)(iVar3 + 4));
      (*xmlFree)(iVar3);
    }
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    iVar2 = 0;
    while( true ) {
      if (*(int *)(param_1 + 0x8c) <= iVar2) break;
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_000760b4(*(undefined4 *)(*(int *)(param_1 + 0x88) + iVar3));
    }
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_00076c48();
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_00076c48();
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  piVar1 = (int *)*(int *)(param_1 + 0x6c);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    (*xmlFree)(piVar1);
    piVar1 = (int *)iVar2;
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_00076ef4(param_1);
    }
    iVar2 = 0;
    while( true ) {
      if (*(int *)(param_1 + 0xa8) <= iVar2) break;
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      (*xmlFree)(*(undefined4 *)(*(int *)(param_1 + 0xa0) + iVar3));
    }
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    iVar2 = 0;
    while( true ) {
      if ((*(int *)(param_1 + 100) <= iVar2) ||
         (iVar3 = *(int *)(*(int *)(param_1 + 0x60) + iVar2 * 4), iVar3 == 0)) break;
      FUN_00076dba(param_1,iVar3);
      iVar2 = iVar2 + 1;
      (*xmlFree)(iVar3);
    }
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_00075b74();
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    xmlDictFree();
  }
  (*xmlFree)(param_1);
  return;
}
