// 功能：功能未能确认；可见对 FT_Stream_Seek 的调用。
// 名称：FT_Stream_Skip
// 地址：0x1a05c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Stream_Skip(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    return 0x55;
  }
  uVar1 = FT_Stream_Seek(param_1,param_2 + *(int *)(param_1 + 8));
  return uVar1;
}
