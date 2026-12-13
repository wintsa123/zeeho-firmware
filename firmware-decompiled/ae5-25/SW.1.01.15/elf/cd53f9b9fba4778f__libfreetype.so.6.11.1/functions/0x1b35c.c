// 功能：功能未能确认；可见对 FT_Stream_EnterFrame 的调用。
// 名称：FT_Stream_ExtractFrame
// 地址：0x1b35c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stream_ExtractFrame(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = FT_Stream_EnterFrame();
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}
