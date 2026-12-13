// 功能：功能未能确认；可见调用方 FTC_CMapCache_Lookup。
// 名称：FUN_0004b060
// 地址：0x4b060
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

bool FUN_0004b060(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  if ((*(int *)(param_1 + 0x14) == *param_2) && (*(int *)(param_1 + 0x18) == param_2[1])) {
    return (uint)(param_2[2] - *(int *)(param_1 + 0x1c)) < 0x80;
  }
  return false;
}
