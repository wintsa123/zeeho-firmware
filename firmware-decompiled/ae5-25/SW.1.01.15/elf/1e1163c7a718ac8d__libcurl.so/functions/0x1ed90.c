// 功能：功能未能确认；函数体调用了 FUN_00046638。
// 名称：FUN_0001ed90
// 地址：0x1ed90
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001ed90(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  (*DAT_00075874)(*param_1);
  iVar1 = FUN_00046638(param_2,param_3 + 1);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + param_3) = 0;
  }
  return;
}
