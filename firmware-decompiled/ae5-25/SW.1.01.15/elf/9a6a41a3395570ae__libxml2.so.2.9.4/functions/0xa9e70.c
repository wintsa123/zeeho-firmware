// 功能：实现 xmlTextReaderValue：处理相关业务逻辑；调用 xmlNodeListGetString、xmlStrdup，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderValue
// 地址：0xa9e70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderValue(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x40) != 0)) {
    iVar2 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar2 = *(int *)(param_1 + 0x40);
    }
    switch(*(undefined4 *)(iVar2 + 4)) {
    case 2:
      if (*(int *)(iVar2 + 0x14) == 0) {
        uVar1 = xmlNodeListGetString(0,*(undefined4 *)(iVar2 + 0xc),1);
        return uVar1;
      }
      uVar1 = xmlNodeListGetString
                        (*(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x20),*(undefined4 *)(iVar2 + 0xc)
                         ,1);
      return uVar1;
    case 3:
    case 4:
    case 7:
    case 8:
      if (*(int *)(iVar2 + 0x28) != 0) {
        uVar1 = xmlStrdup(*(int *)(iVar2 + 0x28));
        return uVar1;
      }
      break;
    case 0x12:
      uVar1 = xmlStrdup(*(undefined4 *)(iVar2 + 8));
      return uVar1;
    }
  }
  return 0;
}
