// 功能：实现 stops：处理相关业务逻辑；调用 QGradient::stops、QColor::QColor、FUN_41b4d040、FUN_41b4ce1a、FUN_41b5fb14，根据条件分支处理，返回处理结果。
// 名称：stops
// 地址：0x41b5e94c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGradient::stops() const */

void QGradient::stops(void)

{
  undefined4 *puVar1;
  undefined4 *in_r0;
  int in_r1;
  undefined4 *local_64;
  QColor aQStack_60 [16];
  QColor aQStack_50 [16];
  undefined4 local_40;
  QColor aQStack_3c [16];
  undefined4 local_2c;
  QColor aQStack_28 [20];

  if (*(int *)(*(int *)(in_r1 + 8) + 4) == 0) {
    local_64 = &QArrayData::shared_null;
    QColor::QColor(aQStack_60,2);
    local_40 = 0;
    QColor::QColor(aQStack_3c,aQStack_60);
    FUN_41b4d040(&local_64,&local_40);
    QColor::QColor(aQStack_50,3);
    local_2c = 0x3f800000;
    QColor::QColor(aQStack_28,aQStack_50);
    FUN_41b4d040(&local_64,&local_2c);
    puVar1 = local_64;
    local_64 = &QArrayData::shared_null;
    *in_r0 = puVar1;
    FUN_41b4ce1a(&local_64);
  }
  else {
    FUN_41b5fb14();
  }
  return;
}
