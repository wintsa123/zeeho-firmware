// 功能：实现 allMimeTypes：处理相关业务逻辑；调用 QMimeDatabase::allMimeTypes、FUN_414de02c、FUN_415ca4ce、FUN_415ca284，返回处理结果。
// 名称：allMimeTypes
// 地址：0x415ca4e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeDatabase::allMimeTypes() const */

void QMimeDatabase::allMimeTypes(void)

{
  int *in_r1;
  undefined1 auStack_14 [4];

  FUN_414de02c(auStack_14,*in_r1 + 8);
  FUN_415ca4ce();
  FUN_415ca284(auStack_14);
  return;
}
