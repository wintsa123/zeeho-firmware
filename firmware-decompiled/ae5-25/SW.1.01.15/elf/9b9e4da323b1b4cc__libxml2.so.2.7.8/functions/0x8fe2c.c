// 功能：实现 xmlTextReaderGetAttribute：查询、读取或获取所需数据；调用 xmlSplitQName2、xmlStrEqual、xmlSearchNs、xmlGetNsProp、xmlStrdup，使用字符串 "xmlns"，根据条件分支处理，包含循环遍历。
// 名称：xmlTextReaderGetAttribute
// 地址：0x8fe2c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderGetAttribute(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_1c;

  local_1c = 0;
  if ((((param_1 != 0) && (param_2 != 0)) && (*(int *)(param_1 + 0x40) != 0)) &&
     ((*(int *)(param_1 + 0x44) == 0 && (*(int *)(*(int *)(param_1 + 0x40) + 4) == 1)))) {
    iVar1 = xmlSplitQName2(param_2,&local_1c,param_3,1,param_1);
    if (iVar1 != 0) {
      iVar3 = xmlStrEqual(local_1c,"xmlns");
      iVar4 = *(int *)(param_1 + 0x40);
      uVar2 = 0;
      if (iVar3 == 0) {
        iVar3 = xmlSearchNs(*(undefined4 *)(iVar4 + 0x20),iVar4,local_1c);
        if (iVar3 != 0) {
          uVar2 = xmlGetNsProp(*(undefined4 *)(param_1 + 0x40),iVar1,*(undefined4 *)(iVar3 + 8));
        }
      }
      else {
        for (piVar5 = *(int **)(iVar4 + 0x30); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          if ((piVar5[3] != 0) && (iVar3 = xmlStrEqual(piVar5[3],iVar1), iVar3 != 0)) {
            uVar2 = xmlStrdup(piVar5[2]);
            break;
          }
        }
      }
      (*xmlFree)(iVar1);
      if (local_1c == 0) {
        return uVar2;
      }
      (*xmlFree)();
      return uVar2;
    }
    iVar1 = xmlStrEqual(param_2,"xmlns");
    if (iVar1 == 0) {
      uVar2 = xmlGetNoNsProp(*(undefined4 *)(param_1 + 0x40),param_2);
      return uVar2;
    }
    for (piVar5 = *(int **)(*(int *)(param_1 + 0x40) + 0x30); piVar5 != (int *)0x0;
        piVar5 = (int *)*piVar5) {
      if (piVar5[3] == 0) {
        uVar2 = xmlStrdup(piVar5[2]);
        return uVar2;
      }
    }
  }
  return 0;
}
