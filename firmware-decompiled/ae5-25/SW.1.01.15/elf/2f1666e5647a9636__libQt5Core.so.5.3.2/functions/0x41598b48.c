// 功能：实现 installNativeEventFilter：处理相关业务逻辑；调用 QAbstractEventDispatcher::installNativeEventFilter、FUN_41598d7e、QListData::prepend、FUN_41598df4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：installNativeEventFilter
// 地址：0x41598b48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::installNativeEventFilter(QAbstractNativeEventFilter*) */

void QAbstractEventDispatcher::installNativeEventFilter(QAbstractNativeEventFilter *param_1)

{
  undefined4 *puVar1;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  QListData *this;
  int iVar2;
  undefined4 local_1c [2];
  undefined4 local_14;

  iVar2 = *(int *)(param_1 + 4);
  this = (QListData *)(iVar2 + 0x40);
  local_14 = 0;
  local_1c[0] = in_r1;
  FUN_41598d7e(this,&local_14,in_r2,in_r3,param_1);
  FUN_41598d7e(this,local_1c);
  if (**(uint **)(iVar2 + 0x40) < 2) {
    puVar1 = (undefined4 *)QListData::prepend(this);
    *puVar1 = local_1c[0];
  }
  else {
    puVar1 = (undefined4 *)FUN_41598df4(this,0,1);
    *puVar1 = local_1c[0];
  }
  return;
}
