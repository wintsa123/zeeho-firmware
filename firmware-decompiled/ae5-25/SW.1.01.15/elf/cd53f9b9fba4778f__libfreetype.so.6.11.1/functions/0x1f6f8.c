// 功能：功能未能确认；可见对 FT_Angle_Diff 的调用。
// 名称：FUN_0001f6f8
// 地址：0x1f6f8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001f6f8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FT_Angle_Diff(*param_1,param_1[1]);
  if (iVar1 != 0) {
    iVar2 = FUN_0001f248(param_1,-(iVar1 >> 0x1f),param_2);
    if (iVar2 == 0) {
      FUN_0001f4e4(param_1,(iVar1 >> 0x1f) + 1,param_2);
      return;
    }
  }
  return;
}
