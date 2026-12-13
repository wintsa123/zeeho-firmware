// 功能：功能未能确认；函数体调用了 FUN_414dabe4、FUN_414f8bc8。
// 名称：colorData
// 地址：0x415a9518
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::colorData() const */

void QMimeData::colorData(void)

{
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  FUN_414dabe4(&local_20,"application/x-color");
  FUN_414f8bc8(auStack_24,local_20,uStack_1c);
  FUN_415a8e30();
  FUN_414d7bdc(auStack_24);
  return;
}
