// 功能：实现 xmlTextReaderGetAttributeNo：查询、读取或获取所需数据；调用 SBORROW4、xmlStrdup、xmlNodeListGetString，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlTextReaderGetAttributeNo
// 地址：0xa9308
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextReaderGetAttributeNo(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  if (param_1 == 0) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x40);
  if ((iVar6 == 0) || (*(int *)(param_1 + 0x44) != 0)) {
    return 0;
  }
  iVar3 = 0;
  if (*(int *)(iVar6 + 4) == 1) {
    piVar4 = *(int **)(iVar6 + 0x30);
    bVar7 = piVar4 != (int *)0x0;
    uVar1 = 0;
    if (bVar7) {
      uVar1 = param_2;
    }
    uVar5 = (uint)((bVar7 && param_2 != 0) && -1 < (int)uVar1);
    if ((bVar7 && param_2 != 0) && -1 < (int)uVar1) {
      uVar5 = 0;
      do {
        piVar4 = (int *)*piVar4;
        uVar5 = uVar5 + 1;
        bVar7 = piVar4 != (int *)0x0;
        iVar3 = 0;
        if (bVar7) {
          iVar3 = param_2 - uVar5;
        }
      } while ((bVar7 && param_2 != uVar5) && iVar3 < 0 == (bVar7 && SBORROW4(param_2,uVar5)));
    }
    if (piVar4 != (int *)0x0) {
      iVar6 = xmlStrdup(piVar4[2]);
      return iVar6;
    }
    iVar2 = *(int *)(iVar6 + 0x2c);
    iVar3 = 0;
    if (iVar2 != 0) {
      if ((int)uVar5 < (int)param_2) {
        do {
          iVar2 = *(int *)(iVar2 + 0x18);
          uVar5 = uVar5 + 1;
          if (iVar2 == 0) {
            return 0;
          }
        } while (param_2 != uVar5);
      }
      iVar3 = xmlNodeListGetString(*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar2 + 0xc),1);
      if (iVar3 == 0) {
        iVar6 = xmlStrdup("");
        return iVar6;
      }
    }
  }
  return iVar3;
}
