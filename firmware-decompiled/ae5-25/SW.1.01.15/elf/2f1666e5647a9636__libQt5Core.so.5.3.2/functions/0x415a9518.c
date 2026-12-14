// 功能：实现 colorData：处理相关业务逻辑；调用 QMimeData::colorData、FUN_414dabe4、FUN_414f8bc8、FUN_415a8e30、FUN_414d7bdc，使用字符串 "application/x-color"，返回处理结果。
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
