// 功能：功能未能确认。
// 名称：_Unwind_GetLanguageSpecificData
// 地址：0x420d9790
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int _Unwind_GetLanguageSpecificData(void)

{
  int iVar1;

  iVar1 = thunk_FUN_420d9474();
  return *(int *)(iVar1 + 0x4c) + (*(byte *)(*(int *)(iVar1 + 0x4c) + 7) + 2) * 4;
}
