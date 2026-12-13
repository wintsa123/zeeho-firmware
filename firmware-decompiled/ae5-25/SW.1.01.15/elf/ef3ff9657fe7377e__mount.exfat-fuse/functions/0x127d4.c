// 功能：功能未能确认；函数体调用了 FUN_000135ec、FUN_000136fc。
// 名称：FUN_000127d4
// 地址：0x127d4
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_000127d4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  FUN_000135ec(param_2);
  *param_3 = param_2;
  param_3[1] = 0;
  iVar1 = FUN_000136fc(param_1,param_2);
  if (iVar1 != 0) {
    FUN_000135f4(param_1,param_2);
  }
  return iVar1;
}
