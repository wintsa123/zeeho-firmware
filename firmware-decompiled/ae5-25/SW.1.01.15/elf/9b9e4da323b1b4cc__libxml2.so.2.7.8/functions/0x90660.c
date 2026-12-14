// 功能：实现 xmlTextReaderConstPrefix：处理相关业务逻辑；调用 xmlDictLookup，使用字符串 "xmlns"，并访问全局量 LAB_00090680，根据条件分支处理。
// 名称：xmlTextReaderConstPrefix
// 地址：0x90660
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderConstPrefix(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    iVar3 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar3 = *(int *)(param_1 + 0x40);
    }
    if (*(int *)(iVar3 + 4) == 0x12) {
      if (*(int *)(iVar3 + 0xc) != 0) {
        pcVar2 = "xmlns";
LAB_00090680:
        uVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x58),pcVar2,0xffffffff);
        return uVar1;
      }
    }
    else if (((*(int *)(iVar3 + 4) - 1U < 2) && (*(int *)(iVar3 + 0x24) != 0)) &&
            (pcVar2 = *(char **)(*(int *)(iVar3 + 0x24) + 0xc), pcVar2 != (char *)0x0))
    goto LAB_00090680;
  }
  return 0;
}
