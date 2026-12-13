// 功能：功能未能确认；函数体调用了 FUN_414d5462、FUN_414e5194。
// 名称：nulTerminated
// 地址：0x414e373e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::nulTerminated() const */

void QByteArray::nulTerminated(void)

{
  int *in_r0;
  int *in_r1;
  undefined *local_14;

  local_14 = (undefined *)*in_r1;
  if (*(int *)(local_14 + 0xc) == 0x10) {
    *in_r0 = (int)local_14;
    FUN_414d5462();
  }
  else {
    FUN_414d5462();
    FUN_414e5194(&local_14);
    *in_r0 = (int)local_14;
    local_14 = QArrayData::shared_null;
    FUN_414d7bbc(&local_14);
  }
  return;
}
