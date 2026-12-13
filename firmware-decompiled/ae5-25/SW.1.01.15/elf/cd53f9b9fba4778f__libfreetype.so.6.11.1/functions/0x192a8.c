// 功能：功能未能确认；可见函数指针操作。
// 名称：FT_Get_Char_Index
// 地址：0x192a8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Get_Char_Index(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x5c) == 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000192b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 0xc) + 0xc))();
  return uVar1;
}
