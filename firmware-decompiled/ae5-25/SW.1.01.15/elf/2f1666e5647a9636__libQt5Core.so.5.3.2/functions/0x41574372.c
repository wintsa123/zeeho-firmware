// 功能：实现 platformSelectors：处理相关业务逻辑；调用 QFileSelectorPrivate::platformSelectors、FUN_414dc9cc、FUN_414d7bdc，操作全局量 DAT_416847c0、DAT_416847dc，返回处理结果。
// 名称：platformSelectors
// 地址：0x41574372
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSelectorPrivate::platformSelectors() */

void QFileSelectorPrivate::platformSelectors(void)

{
  undefined4 *in_r0;
  undefined *local_14 [2];

  *in_r0 = QListData::shared_null;
  local_14[0] = &DAT_416847c0;
  FUN_414dc9cc();
  FUN_414d7bdc(local_14);
  local_14[0] = &DAT_416847dc;
  FUN_414dc9cc();
  FUN_414d7bdc(local_14);
  return;
}
