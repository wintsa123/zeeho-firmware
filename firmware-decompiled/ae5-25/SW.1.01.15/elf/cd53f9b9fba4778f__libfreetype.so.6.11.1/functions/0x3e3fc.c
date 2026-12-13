// 功能：功能未能确认；可见对 FT_Stream_ReadFields 的调用。
// 名称：FUN_0003e3fc
// 地址：0x3e3fc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003e3fc(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x706f7374,param_2,0);
  if (iVar1 == 0) {
    FT_Stream_ReadFields(param_2,&DAT_00052474,param_1 + 0x1d4);
    return;
  }
  return;
}
