// 功能：功能未能确认。
// 名称：_Unwind_GetRegionStart
// 地址：0x420d9784
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 _Unwind_GetRegionStart(void)

{
  int iVar1;

  iVar1 = thunk_FUN_420d9474();
  return *(undefined4 *)(iVar1 + 0x48);
}
