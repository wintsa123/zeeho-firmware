// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、FUN_418b5d22、QVariant::~QVariant，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_418a9fa6
// 地址：0x418a9fa6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418a9fa6(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  QVariant aQStack_28 [20];

  *param_1 = &QListData::shared_null;
  for (iVar3 = 0; iVar2 = *param_2, iVar3 < *(int *)(iVar2 + 4); iVar3 = iVar3 + 1) {
    uVar1 = (uint)*(ushort *)(iVar2 + iVar3 * 2 + *(int *)(iVar2 + 0xc));
    if (0xff < uVar1) {
      uVar1 = 0;
    }
    if (uVar1 < 0x59) {
      switch(uVar1 & 0xff) {
      case 0x48:
        uVar1 = 0x48;
        break;
      case 0x49:
        uVar1 = 0x49;
        break;
      case 0x4d:
        uVar1 = 0x44;
        break;
      case 0x4e:
        QVariant::QVariant(aQStack_28,0x40);
        FUN_418b5d22(param_1,aQStack_28);
        QVariant::~QVariant(aQStack_28);
        uVar1 = 0x47;
        break;
      case 0x53:
        uVar1 = 0x45;
        break;
      case 0x54:
        uVar1 = 0x41;
        break;
      case 0x58:
        QVariant::QVariant(aQStack_28,0x3e);
        FUN_418b5d22(param_1,aQStack_28);
        QVariant::~QVariant(aQStack_28);
        uVar1 = 0x42;
      }
    }
    else if ((uVar1 & 0xff) == 0x6d) {
      QVariant::QVariant(aQStack_28,0x3f);
      FUN_418b5d22(param_1,aQStack_28);
      QVariant::~QVariant(aQStack_28);
      uVar1 = 0x43;
    }
    QVariant::QVariant(aQStack_28,uVar1);
    FUN_418b5d22(param_1,aQStack_28);
    QVariant::~QVariant(aQStack_28);
  }
  return param_1;
}
