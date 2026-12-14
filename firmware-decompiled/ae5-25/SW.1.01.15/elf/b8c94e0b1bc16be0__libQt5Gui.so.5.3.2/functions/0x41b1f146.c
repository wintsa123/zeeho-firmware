// 功能：实现 leading：处理相关业务逻辑；调用 QTextLine::leading、FUN_41b22946、VectorSignedFixedToFloat，返回处理结果。
// 名称：leading
// 地址：0x41b1f146
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::leading() const */

undefined4 QTextLine::leading(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b22946(in_r0[1],*in_r0);
  uVar2 = VectorSignedFixedToFloat(*(undefined4 *)(iVar1 + 8),0x20,6);
  return uVar2;
}
