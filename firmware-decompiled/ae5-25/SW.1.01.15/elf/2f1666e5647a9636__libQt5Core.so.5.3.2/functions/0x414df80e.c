// 功能：实现 stackSize：检查条件或比较数据并返回判断结果；调用 QThread::stackSize、FUN_414de02c、FUN_414df644，返回处理结果。
// 名称：stackSize
// 地址：0x414df80e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::stackSize() const */

undefined4 QThread::stackSize(void)

{
  int in_r0;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [8];

  iVar1 = *(int *)(in_r0 + 4);
  FUN_414de02c(auStack_14,iVar1 + 0x40);
  uVar2 = *(undefined4 *)(iVar1 + 0x54);
  FUN_414df644(auStack_14);
  return uVar2;
}
