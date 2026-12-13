// 功能：功能未能确认；函数体调用了 FUN_000a4b18。
// 名称：FUN_000a4b20
// 地址：0xa4b20
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4b20(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000a4b18();
  return iVar1 << (0x1fU - param_2 & 0xff);
}
