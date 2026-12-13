// 功能：功能未能确认；可见对 QHashData::rehash 的调用。
// 名称：FUN_0001f756
// 地址：0x1f756
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001f756(int param_1)

{
  if (*(short *)(param_1 + 0x14) < *(short *)(param_1 + 0x16)) {
    QHashData::rehash(param_1);
    return;
  }
  return;
}
