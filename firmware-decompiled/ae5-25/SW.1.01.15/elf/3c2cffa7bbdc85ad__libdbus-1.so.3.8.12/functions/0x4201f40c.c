// 功能：功能未能确认；函数体调用了 FUN_4201f3d4。
// 名称：FUN_4201f40c
// 地址：0x4201f40c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f40c(void)

{
  int iVar1;

  iVar1 = FUN_4201f3d4();
  *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 7U & 0xfffffff8;
  return;
}
