// 功能：功能未能确认；函数体调用了 FUN_00019cc2、FUN_0001ed00。
// 名称：FUN_0001edd0
// 地址：0x1edd0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

int * FUN_0001edd0(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_00019cc2(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_0001ed00(param_1);
  }
  return param_1;
}
