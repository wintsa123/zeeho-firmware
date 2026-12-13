// 功能：功能未能确认；根据 *(undefined4 *)(iVar1 + 4) 分派处理分支。
// 名称：xmlXPathNextChild
// 地址：0x59a84
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNextChild(int param_1,int param_2)

{
  int iVar1;

  if ((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    if (param_2 == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 4);
      if (iVar1 == 0) {
        return 0;
      }
      switch(*(undefined4 *)(iVar1 + 4)) {
      case 1:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0x15:
        return *(undefined4 *)(iVar1 + 0xc);
      }
    }
    else if ((*(uint *)(param_2 + 4) & 0xfffffffb) != 9) {
      return *(undefined4 *)(param_2 + 0x18);
    }
  }
  return 0;
}
