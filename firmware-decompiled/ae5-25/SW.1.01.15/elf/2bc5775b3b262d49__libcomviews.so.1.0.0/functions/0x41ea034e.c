// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x41ea034e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<ComDeviceInfo>::append(ComDeviceInfo const&) */

void __thiscall QList<ComDeviceInfo>::append(QList<ComDeviceInfo> *this,ComDeviceInfo *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  RefCount *this_00;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
    puVar2 = operator_new(8);
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    puVar2 = operator_new(8);
  }
  this_00 = *(RefCount **)param_1;
  *puVar2 = this_00;
  QtPrivate::RefCount::ref(this_00);
  puVar2[1] = *(undefined4 *)(param_1 + 4);
  *puVar1 = puVar2;
  return;
}
