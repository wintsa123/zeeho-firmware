// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：xmlTextReaderGetParserProp
// 地址：0xaa094
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlTextReaderGetParserProp(int param_1,uint param_2)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x14), iVar1 != 0)) {
    switch(param_2) {
    case 1:
      if (*(int *)(iVar1 + 0x114) == 0) {
        return (uint)(*(int *)(iVar1 + 0x68) != 0);
      }
      return param_2;
    case 2:
      return (*(uint *)(iVar1 + 0x114) & 7) >> 2;
    case 3:
      return *(uint *)(param_1 + 8);
    case 4:
      return *(uint *)(iVar1 + 0x10);
    }
  }
  return 0xffffffff;
}
