// 功能：功能未能确认；检查条件 param_1 < 0x8000。
// 名称：FUN_00569a98
// 地址：0x569a98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00569a98(uint param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 < 0x8000) {
    piVar2 = *(int **)(&DAT_00692a70 + (param_1 >> 10) * 4);
    if ((piVar2 == (int *)0x0) || ((uint)piVar2[1] <= (param_1 & 0x3ff))) {
      iVar1 = 0;
    }
    else {
      iVar1 = (param_1 & 0x3ff) * 0xc + *piVar2;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
