// 功能：实现 xmlTextReaderConstNamespaceUri：处理相关业务逻辑；调用 xmlDictLookup，使用字符串 "http://www.w3.org/2000/xmlns/"，根据条件分支处理，读写参数对象字段。
// 名称：xmlTextReaderConstNamespaceUri
// 地址：0x906d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderConstNamespaceUri(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar3 = *(int *)(param_1 + 0x40);
  }
  if (*(int *)(iVar3 + 4) == 0x12) {
    pcVar2 = "http://www.w3.org/2000/xmlns/";
  }
  else {
    if (1 < *(int *)(iVar3 + 4) - 1U) {
      return 0;
    }
    if (*(int *)(iVar3 + 0x24) == 0) {
      return 0;
    }
    pcVar2 = *(char **)(*(int *)(iVar3 + 0x24) + 8);
  }
  uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),pcVar2,0xffffffff);
  return uVar1;
}
