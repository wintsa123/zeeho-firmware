// 功能：实现 xmlTextReaderReadAttributeValue：查询、读取或获取所需数据；调用 xmlNewDocText、xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderReadAttributeValue
// 地址：0x90284
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderReadAttributeValue(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 == 0) {
    return 0;
  }
  if (*(int *)(iVar3 + 4) == 2) {
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  else {
    if (*(int *)(iVar3 + 4) == 0x12) {
      iVar2 = *(int *)(param_1 + 0x4c);
      if (iVar2 == 0) {
        uVar1 = xmlNewDocText(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x20),
                              *(undefined4 *)(iVar3 + 8));
        *(undefined4 *)(param_1 + 0x4c) = uVar1;
      }
      else {
        if ((*(int *)(iVar2 + 0x28) != 0) && (*(int *)(iVar2 + 0x28) != iVar2 + 0x2c)) {
          (*xmlFree)();
        }
        iVar2 = *(int *)(param_1 + 0x4c);
        uVar1 = xmlStrdup(*(undefined4 *)(iVar3 + 8));
        *(undefined4 *)(iVar2 + 0x28) = uVar1;
      }
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x4c);
      return 1;
    }
    iVar3 = *(int *)(iVar3 + 0x18);
  }
  if (iVar3 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x44) = iVar3;
  return 1;
}
