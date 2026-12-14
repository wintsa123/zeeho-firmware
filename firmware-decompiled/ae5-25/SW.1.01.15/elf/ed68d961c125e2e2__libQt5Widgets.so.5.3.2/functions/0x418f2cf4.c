// 功能：实现 event：处理相关业务逻辑；调用 QSlider::event、FUN_4187399e、FUN_418f268c、FUN_418f2446、QAbstractSlider::event，操作全局量 LAB_418f2d0a，根据条件分支处理，读写参数对象字段。
// 名称：event
// 地址：0x418f2cf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::event(QEvent*) */

void QSlider::event(QEvent *param_1)

{
  ushort uVar1;
  int in_r1;
  undefined4 uVar2;
  bool bVar3;
  QEvent *apQStack_20 [3];

  uVar1 = *(ushort *)(in_r1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  apQStack_20[0] = param_1;
  if (uVar1 < 0x82) {
    if (0x7e < uVar1) {
      FUN_4187399e(apQStack_20,in_r1 + 0x14);
      FUN_418f268c(uVar2,apQStack_20);
      goto LAB_418f2d0a;
    }
    bVar3 = uVar1 == 100;
  }
  else {
    bVar3 = uVar1 == 0xb1;
  }
  if (bVar3) {
    FUN_418f2446(uVar2);
  }
LAB_418f2d0a:
  QAbstractSlider::event(param_1);
  return;
}
