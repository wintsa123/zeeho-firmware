// 功能：QBitArray：设置 Bit。
// 名称：setBit
// 地址：0x4192ecf2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::setBit(int) */

void __thiscall QBitArray::setBit(QBitArray *this,int param_1)

{
  int iVar1;
  int iVar2;

  FUN_4187c750();
  iVar1 = *(int *)this;
  iVar2 = (param_1 >> 3) + 1 + *(int *)(iVar1 + 0xc);
  *(byte *)(iVar1 + iVar2) = (byte)(1 << (param_1 & 7U)) | *(byte *)(iVar1 + iVar2);
  return;
}
