// 功能：实现 xmlTextReaderReadAttributeValue：查询、读取或获取所需数据；调用 xmlNewDocText、xmlStrdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderReadAttributeValue
// 地址：0xa9880
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderReadAttributeValue(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = 0xffffffff;
  if ((*(int *)(param_1 + 0x40) != 0) && (iVar3 = *(int *)(param_1 + 0x44), uVar1 = 0, iVar3 != 0))
  {
    if (*(int *)(iVar3 + 4) == 2) {
      uVar1 = 0;
      if (*(int *)(iVar3 + 0xc) != 0) {
        *(int *)(param_1 + 0x44) = *(int *)(iVar3 + 0xc);
        uVar1 = 1;
      }
    }
    else {
      if (*(int *)(iVar3 + 4) == 0x12) {
        iVar4 = *(int *)(param_1 + 0x4c);
        if (iVar4 == 0) {
          uVar1 = xmlNewDocText(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x20),
                                *(undefined4 *)(iVar3 + 8));
          *(undefined4 *)(param_1 + 0x4c) = uVar1;
        }
        else {
          if ((*(int *)(iVar4 + 0x28) != 0) && (*(int *)(iVar4 + 0x28) != iVar4 + 0x2c)) {
            (*xmlFree)();
            iVar4 = *(int *)(param_1 + 0x4c);
          }
          uVar2 = xmlStrdup(*(undefined4 *)(iVar3 + 8));
          uVar1 = *(undefined4 *)(param_1 + 0x4c);
          *(undefined4 *)(iVar4 + 0x28) = uVar2;
        }
        *(undefined4 *)(param_1 + 0x44) = uVar1;
        return 1;
      }
      uVar1 = 0;
      if (*(int *)(iVar3 + 0x18) != 0) {
        *(int *)(param_1 + 0x44) = *(int *)(iVar3 + 0x18);
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}
