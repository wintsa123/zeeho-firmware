// 功能：实现 xmlNextElementSibling：处理相关业务逻辑；按多分支选择处理路径，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：xmlNextElementSibling
// 地址：0x49c44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNextElementSibling(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 1:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xe:
  case 0x13:
  case 0x14:
    break;
  default:
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    while (*(int *)(iVar1 + 4) != 1) {
      iVar1 = *(int *)(iVar1 + 0x18);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return iVar1;
}
