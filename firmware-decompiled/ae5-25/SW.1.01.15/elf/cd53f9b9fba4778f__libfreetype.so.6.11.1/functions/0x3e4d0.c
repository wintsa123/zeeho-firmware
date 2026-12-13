// 功能：功能未能确认；可见对 FT_Stream_ReadFields 的调用。
// 名称：FUN_0003e4d0
// 地址：0x3e4d0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003e4d0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 == 0) {
    iVar2 = (**(code **)(param_1 + 0x1fc))(param_1,0x68686561,param_2,0);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = param_1 + 0xd8;
  }
  else {
    iVar2 = param_1 + 0x128;
    iVar1 = (**(code **)(param_1 + 0x1fc))(param_1,0x76686561,param_2,0);
    if (iVar1 != 0) {
      return;
    }
  }
  iVar1 = FT_Stream_ReadFields(param_2,&DAT_000524ec,iVar2);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 + 0x24) = 0;
    *(undefined4 *)(iVar2 + 0x28) = 0;
  }
  return;
}
