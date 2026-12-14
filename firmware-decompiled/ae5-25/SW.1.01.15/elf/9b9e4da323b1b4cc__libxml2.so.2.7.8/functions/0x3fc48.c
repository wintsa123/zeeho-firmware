// 功能：实现 xmlCtxtReset：清理、释放相关资源或注销对象；调用 inputPop、xmlFreeInputStream、xmlDictOwns、xmlFreeDoc、xmlInitNodeInfoSeq，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlCtxtReset
// 地址：0x3fc48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlCtxtReset(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x128);
    while (iVar1 = inputPop(param_1), iVar1 != 0) {
      xmlFreeInputStream();
    }
    puVar2 = *(undefined4 **)(param_1 + 0xf4);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0xffffffff;
    }
    *(undefined4 **)(param_1 + 0xe8) = puVar2;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    if ((*(int *)(param_1 + 0x14) != 0) &&
       ((iVar3 == 0 || (iVar1 = xmlDictOwns(iVar3), iVar1 == 0)))) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0x14));
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    if ((*(int *)(param_1 + 0x18) != 0) &&
       ((iVar3 == 0 || (iVar1 = xmlDictOwns(iVar3), iVar1 == 0)))) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0x18));
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    if ((*(int *)(param_1 + 0xb4) != 0) &&
       ((iVar3 == 0 || (iVar1 = xmlDictOwns(iVar3), iVar1 == 0)))) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0xb4));
    }
    *(undefined4 *)(param_1 + 0xb4) = 0;
    if ((*(int *)(param_1 + 0xe0) != 0) &&
       ((iVar3 == 0 || (iVar1 = xmlDictOwns(iVar3), iVar1 == 0)))) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0xe0));
    }
    *(undefined4 *)(param_1 + 0xe0) = 0;
    if ((*(int *)(param_1 + 0xe4) != 0) &&
       ((iVar3 == 0 || (iVar3 = xmlDictOwns(iVar3), iVar3 == 0)))) {
      (*xmlFree)(*(undefined4 *)(param_1 + 0xe4));
    }
    *(undefined4 *)(param_1 + 0xe4) = 0;
    if (*(int *)(param_1 + 8) != 0) {
      xmlFreeDoc();
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x164) = 1;
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 100) = 1;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(undefined4 *)(param_1 + 0x100) = 1;
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined4 *)(param_1 + 0x1b8) = 0;
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    xmlInitNodeInfoSeq(param_1 + 0x48);
    if (*(int *)(param_1 + 0x15c) != 0) {
      xmlHashFree(*(int *)(param_1 + 0x15c),xmlFree);
      *(undefined4 *)(param_1 + 0x15c) = 0;
    }
    if (*(int *)(param_1 + 0x160) != 0) {
      xmlHashFree(*(int *)(param_1 + 0x160),0);
      *(undefined4 *)(param_1 + 0x160) = 0;
    }
    if (*(int *)(param_1 + 0x11c) != 0) {
      xmlCatalogFreeLocal();
    }
    if (*(int *)(param_1 + 0x184) != 0) {
      xmlResetError(param_1 + 0x180);
      return;
    }
  }
  return;
}
