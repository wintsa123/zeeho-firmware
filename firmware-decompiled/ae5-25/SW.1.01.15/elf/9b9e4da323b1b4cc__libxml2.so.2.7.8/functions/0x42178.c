// 功能：实现 xmlNextElementSibling：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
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
