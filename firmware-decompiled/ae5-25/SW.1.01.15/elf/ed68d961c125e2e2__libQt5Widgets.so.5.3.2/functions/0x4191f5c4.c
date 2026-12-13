// 功能：功能未能确认；可见对 QObject::event 的调用。
// 名称：event
// 地址：0x4191f5c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::event(QEvent*) */

undefined4 QFileSystemModel::event(QEvent *param_1)

{
  undefined4 uVar1;
  int in_r1;
  int iVar2;
  undefined4 *local_14 [2];

  if (*(short *)(in_r1 + 8) == 0x59) {
    iVar2 = *(int *)(param_1 + 4);
    uVar1 = FUN_41921c36(iVar2 + 0x5c);
    local_14[0] = &QArrayData::shared_null;
    FUN_419202ce(iVar2 + 0xc4,uVar1,local_14,&QArrayData::shared_null,param_1);
    FUN_4186e0ca(local_14);
    uVar1 = 1;
  }
  else {
    uVar1 = QObject::event(param_1);
  }
  return uVar1;
}
