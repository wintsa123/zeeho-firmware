// 功能：功能未能确认；函数体调用了 FUN_0000d1ec、FUN_0000d2b4。
// 名称：FUN_0000aa92
// 地址：0xaa92
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000aa92(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x17) < 0) {
    FUN_0000d1ec((int)*(short *)(param_1 + 0xe),0,2);
  }
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xefff;
  FUN_0000d2b4((int)*(short *)(param_1 + 0xe),param_2,param_3);
  return;
}
