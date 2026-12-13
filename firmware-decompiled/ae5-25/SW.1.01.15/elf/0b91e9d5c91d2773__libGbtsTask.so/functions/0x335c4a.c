// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00335c4a
// 地址：0x335c4a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00335c4a(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00327b98(_DAT_06975c6e,param_1,param_2);
  if ((iVar1 != param_2) && (iVar2 = FUN_00327b48(), 0 < iVar2)) {
    FUN_00328010(*_DAT_bd095c66,0xe9605c8a,param_2,iVar1,0xf1c15c7c);
  }
  return;
}
