// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、FUN_41adc2e8、QMetaType::hasRegisteredConverterFunction、QVariant::constData、FUN_41b252ac，操作全局量 LAB_41b253d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b252ec
// 地址：0x41b252ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b252ec(undefined4 *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint **ppuVar5;
  uint *local_e4;
  const_iterator acStack_e0 [16];
  undefined1 auStack_d0 [56];
  const_iterator acStack_98 [60];
  uint *local_5c [16];

  iVar2 = QVariant::userType();
  if (iVar2 != 0xb) {
    iVar2 = QVariant::userType();
    iVar3 = FUN_41adc2e8();
    iVar2 = QMetaType::hasRegisteredConverterFunction(iVar2,iVar3);
    if (iVar2 == 0) {
      iVar2 = QVariant::userType();
      if (iVar2 == 9) {
        uVar4 = QVariant::constData();
        FUN_41b252ac(param_1,uVar4);
        return param_1;
      }
      ppuVar5 = local_5c;
      local_5c[0] = &QListData::shared_null;
      iVar2 = QVariant::convert(param_2,(void *)0x9);
      puVar1 = local_5c[0];
      if (iVar2 == 0) {
        *param_1 = &QListData::shared_null;
      }
      else {
        local_5c[0] = &QListData::shared_null;
        *param_1 = puVar1;
      }
      goto LAB_41b253d4;
    }
  }
  FUN_41b24ca8(auStack_d0,param_2);
  ppuVar5 = &local_e4;
  local_e4 = &QListData::shared_null;
  iVar2 = QSequentialIterable::size();
  if ((int)local_e4[1] < iVar2) {
    if (*local_e4 < 2) {
      QListData::realloc((int)ppuVar5);
    }
    else {
      FUN_41b24f6a(ppuVar5,iVar2);
    }
  }
  QSequentialIterable::begin();
  QSequentialIterable::end();
  while (iVar2 = QSequentialIterable::const_iterator::operator!=
                           (acStack_98,(const_iterator *)local_5c), iVar2 != 0) {
    QSequentialIterable::const_iterator::operator*(acStack_e0);
    FUN_41b251be(ppuVar5,acStack_e0);
    QVariant::~QVariant((QVariant *)acStack_e0);
    QSequentialIterable::const_iterator::operator++(acStack_98);
  }
  QSequentialIterable::const_iterator::~const_iterator((const_iterator *)local_5c);
  QSequentialIterable::const_iterator::~const_iterator(acStack_98);
  puVar1 = local_e4;
  local_e4 = &QListData::shared_null;
  *param_1 = puVar1;
LAB_41b253d4:
  FUN_41b24ebc(ppuVar5);
  return param_1;
}
