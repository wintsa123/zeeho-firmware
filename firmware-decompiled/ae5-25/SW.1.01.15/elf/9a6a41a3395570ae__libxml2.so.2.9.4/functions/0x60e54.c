// 功能：实现 htmlAttrAllowed：处理相关业务逻辑；调用 xmlStrcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：htmlAttrAllowed
// 地址：0x60e54
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 htmlAttrAllowed(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  if (param_2 == 0 || param_1 == 0) {
    return 1;
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      iVar1 = xmlStrcmp(iVar1,param_2);
      if (iVar1 == 0) {
        return 0xc;
      }
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
    }
  }
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      iVar1 = xmlStrcmp(iVar1,param_2);
      if (iVar1 == 0) {
        return 4;
      }
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
    }
  }
  if ((param_3 != 0) && (piVar2 = *(int **)(param_1 + 0x1c), piVar2 != (int *)0x0)) {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      iVar1 = xmlStrcmp(iVar1,param_2);
      if (iVar1 == 0) {
        return 2;
      }
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
    }
  }
  return 1;
}
