// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：ft_corner_is_flat
// 地址：0x18ad0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

bool ft_corner_is_flat(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + param_3;
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  iVar1 = param_2 + param_4;
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  if (param_4 < 0) {
    param_4 = -param_4;
  }
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  return (int)((param_2 + param_1 +
               param_4 + ((param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f))) -
              (iVar1 + iVar2)) < iVar1 + iVar2 >> 4;
}
