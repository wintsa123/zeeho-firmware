// 功能：实现 xmlPreviousElementSibling：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlPreviousElementSibling
// 地址：0x42148
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlPreviousElementSibling(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  if (param_1 != 0) {
    uVar2 = *(int *)(param_1 + 4) - 1;
    if (0x13 < uVar2) {
      return 0;
    }
    iVar1 = param_1;
    if ((1 << (uVar2 & 0xff) & 0xc00fdU) == 0) {
      iVar1 = 0;
    }
    else {
      do {
        iVar1 = *(int *)(iVar1 + 0x1c);
        if (iVar1 == 0) {
          return 0;
        }
      } while (*(int *)(iVar1 + 4) != 1);
    }
  }
  return iVar1;
}
