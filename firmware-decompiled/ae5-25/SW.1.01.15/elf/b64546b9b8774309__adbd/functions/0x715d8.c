// 功能：功能未能确认；检查条件 *param_1 == 6。
// 名称：FUN_000715d8
// 地址：0x715d8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000715d8(int *param_1)

{
  int iVar1;

  if (*param_1 == 6) {
    FUN_0003ca9a(param_1[5]);
    iVar1 = param_1[5];
  }
  else {
    FUN_00020326(6,0x79,0x7f,"p_lib.c",0x120);
    iVar1 = 0;
  }
  return iVar1;
}
