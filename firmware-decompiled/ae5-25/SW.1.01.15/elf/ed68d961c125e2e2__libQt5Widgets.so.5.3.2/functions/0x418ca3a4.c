// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::type、FUN_418cdc12、QIcon::QIcon、QPixmap::~QPixmap、FUN_418b6f48，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418ca3a4
// 地址：0x418ca3a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QIcon * FUN_418ca3a4(QIcon *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  QVariant aQStack_38 [16];
  QPixmap aQStack_28 [24];

  (**(code **)(**(int **)(param_2 + 0x100) + 0x48))(aQStack_38,*(int **)(param_2 + 0x100),param_3,1)
  ;
  iVar1 = QVariant::type();
  if (iVar1 == 0x41) {
    FUN_418cdc12(aQStack_28);
    QIcon::QIcon(param_1,aQStack_28);
    QPixmap::~QPixmap(aQStack_28);
  }
  else {
    FUN_418b6f48(param_1,aQStack_38);
  }
  QVariant::~QVariant(aQStack_38);
  return param_1;
}
