// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FT_Get_Charmap_Index
// 地址：0x19270
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Get_Charmap_Index(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
    return -1;
  }
  if (*(int *)(iVar2 + 0x24) < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    piVar3 = (int *)(*(int *)(iVar2 + 0x28) + -4);
    do {
      piVar3 = piVar3 + 1;
      if ((int *)*piVar3 == param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != *(int *)(iVar2 + 0x24));
  }
  return iVar1;
}
