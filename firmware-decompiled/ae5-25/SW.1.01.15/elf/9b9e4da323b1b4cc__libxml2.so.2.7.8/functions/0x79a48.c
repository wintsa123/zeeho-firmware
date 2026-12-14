// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00079a40、xmlSearchNs、xmlTextReaderLookupNamespace、xmlDictLookup、xmlStrEqual，使用字符串 "xmlSchemaLookupNamespace"，并访问全局量 LAB_00079a96，根据条件分支处理。
// 名称：FUN_00079a48
// 地址：0x79a48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00079a48(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x24) == 0) {
    if (*(int *)(param_1 + 0x9c) == 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x68) + 4);
      if ((iVar4 == 0) || (*(int *)(iVar4 + 0x20) == 0)) {
        FUN_00079a40(param_1,"xmlSchemaLookupNamespace","no node or node\'s doc avaliable");
        return 0;
      }
      iVar4 = xmlSearchNs(*(int *)(iVar4 + 0x20),iVar4,param_2);
      if (iVar4 != 0) {
        return *(undefined4 *)(iVar4 + 8);
      }
    }
    else {
      iVar4 = xmlTextReaderLookupNamespace(*(int *)(param_1 + 0x9c));
      if (iVar4 != 0) {
        uVar2 = xmlDictLookup(*(undefined4 *)(param_1 + 0x98),iVar4,0xffffffff);
        (*xmlFree)(iVar4);
        return uVar2;
      }
    }
  }
  else {
    for (iVar4 = *(int *)(param_1 + 0x5c); -1 < iVar4; iVar4 = iVar4 + -1) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x60) + iVar4 * 4);
      if (*(int *)(iVar5 + 0x44) != 0) {
        for (iVar3 = 0; iVar3 < *(int *)(iVar5 + 0x44) * 2; iVar3 = iVar3 + 2) {
          if (param_2 == 0) {
            if (*(int *)(*(int *)(iVar5 + 0x40) + iVar3 * 4) == 0) {
LAB_00079a96:
              return *(undefined4 *)(*(int *)(iVar5 + 0x40) + (iVar3 + 1) * 4);
            }
          }
          else {
            iVar1 = xmlStrEqual(param_2);
            if (iVar1 != 0) goto LAB_00079a96;
          }
        }
      }
    }
  }
  return 0;
}
