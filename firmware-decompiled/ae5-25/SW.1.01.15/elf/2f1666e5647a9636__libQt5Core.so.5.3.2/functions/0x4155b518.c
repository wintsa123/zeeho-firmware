// 功能：实现 keys：处理相关业务逻辑；调用 QProcessEnvironment::keys、FUN_414de02c、FUN_4155b4a6、FUN_4155aa9c，根据条件分支处理，返回处理结果。
// 名称：keys
// 地址：0x4155b518
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcessEnvironment::keys() const */

void QProcessEnvironment::keys(void)

{
  undefined4 *in_r0;
  int *in_r1;
  undefined1 auStack_14 [4];

  if (*in_r1 == 0) {
    *in_r0 = QListData::shared_null;
  }
  else {
    FUN_414de02c(auStack_14,*in_r1 + 0xc);
    FUN_4155b4a6();
    FUN_4155aa9c(auStack_14);
  }
  return;
}
