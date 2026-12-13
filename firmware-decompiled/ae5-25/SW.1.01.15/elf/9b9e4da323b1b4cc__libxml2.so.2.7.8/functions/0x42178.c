// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlNextElementSibling
// 地址：0x42178
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNextElementSibling(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    if (0x14 < *(uint *)(param_1 + 4)) {
      return 0;
    }
    iVar1 = param_1;
    if ((1 << (*(uint *)(param_1 + 4) & 0xff) & 0x1841faU) == 0) {
      iVar1 = 0;
    }
    else {
      do {
        iVar1 = *(int *)(iVar1 + 0x18);
        if (iVar1 == 0) {
          return 0;
        }
      } while (*(int *)(iVar1 + 4) != 1);
    }
  }
  return iVar1;
}
