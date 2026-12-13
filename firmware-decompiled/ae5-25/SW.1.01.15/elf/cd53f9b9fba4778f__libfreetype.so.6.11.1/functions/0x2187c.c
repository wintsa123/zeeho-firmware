// 功能：功能未能确认；可见对 FT_Stream_Seek、FT_Stream_EnterFrame 的调用。
// 名称：FUN_0002187c
// 地址：0x2187c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002187c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x18);
  iVar1 = FT_Stream_Seek(iVar3,param_3);
  if ((iVar1 == 0) && (iVar1 = FT_Stream_EnterFrame(iVar3,param_4), iVar1 == 0)) {
    uVar2 = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar3 + 0x20);
    *(undefined4 *)(param_1 + 0xcc) = uVar2;
    return;
  }
  return;
}
