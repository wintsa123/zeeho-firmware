// 功能：实现 internalSetText：设置、写入或发送数据；调用 QWidgetLineControl::internalSetText、FUN_41910da4、FUN_41910d7e、resetInputContext、FUN_4186dff2，操作全局量 PTR_FUN_4190e338_1_41a2c154、PTR_FUN_4190e300_1_41a2c168，根据条件分支处理，读写参数对象字段。
// 名称：internalSetText
// 地址：0x41910544
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::internalSetText(QString const&, int, bool) */

void __thiscall
QWidgetLineControl::internalSetText
          (QWidgetLineControl *this,QString *param_1,int param_2,bool param_3)

{
  QString *this_00;
  byte bVar1;
  int iVar2;
  undefined **ppuVar3;
  int local_48;
  undefined4 local_44;
  undefined **local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  int iStack_28;
  undefined4 local_24;

  FUN_41910da4();
  FUN_41910d7e(this);
  resetInputContext(this);
  this_00 = (QString *)(this + 8);
  local_48 = *(int *)this_00;
  FUN_4186dff2();
  if (*(int *)(this + 0x6c) == 0) {
    if ((*(undefined ***)param_1)[1] == (undefined *)0x0) {
      local_40 = *(undefined ***)param_1;
      FUN_4186dff2();
    }
    else {
      QString::left((int)&local_40);
    }
    QString::operator=(this_00,(QString *)&local_40);
  }
  else {
    maskString((uint)&local_40,(QString *)this,false);
    ppuVar3 = *(undefined ***)(this + 8);
    *(undefined ***)(this + 8) = local_40;
    local_40 = ppuVar3;
    FUN_4186e0ca((QAccessibleEvent *)&local_40);
    clearString((uint)&local_40,(uint)this);
    QString::append(this_00);
  }
  FUN_4186e0ca((QAccessibleEvent *)&local_40);
  local_44 = *(undefined4 *)(this + 0x78);
  *(undefined4 **)(this + 0x78) = &QArrayData::shared_null;
  FUN_418c385c((QAccessibleEvent *)&local_40,this + 0x78);
  FUN_418c3842((QAccessibleEvent *)&local_40);
  FUN_418c3842(&local_44);
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  if ((param_2 < 0) || (*(int *)(*(int *)(this + 8) + 4) < param_2)) {
    param_2 = *(int *)(*(int *)(this + 8) + 4);
  }
  *(int *)(this + 0x14) = param_2;
  bVar1 = ::operator==((QString *)&local_48,this_00);
  this[0x24] = (QWidgetLineControl)((byte)this[0x24] & 0xbf | ((bVar1 ^ 1) & 1) << 6);
  iVar2 = finishChange(this,-1,true,param_3);
  if (iVar2 != 0) {
    iStack_28 = *(int *)param_1;
    local_38 = *(undefined4 *)(*(int *)(this + 4) + 8);
    local_30 = *(int *)(iStack_28 + 4);
    local_2c = *(int *)(local_48 + 4);
    uStack_34 = 0xffffffff;
    if (local_2c == 0) {
      local_3c = 0x11b;
      local_40 = &PTR_FUN_4190e338_1_41a2c154;
      FUN_4186dff2(iStack_28);
      local_3c = 0x11e;
      local_30 = *(int *)(this + 0x14);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_40);
      FUN_4190e338((QAccessibleEvent *)&local_40);
    }
    else if (local_30 == 0) {
      local_3c = 0x11b;
      iStack_28 = local_48;
      local_40 = &PTR_FUN_4190e300_1_41a2c168;
      local_2c = local_30;
      FUN_4186dff2();
      local_3c = 0x11f;
      local_30 = *(int *)(this + 0x14);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_40);
      FUN_4190e300((QAccessibleEvent *)&local_40);
    }
    else {
      local_3c = 0x11b;
      local_40 = &PTR_FUN_4190e2c0_1_41a2c17c;
      local_2c = 0;
      iStack_28 = local_48;
      FUN_4186dff2();
      local_24 = *(undefined4 *)param_1;
      FUN_4186dff2();
      local_3c = 0x120;
      local_30 = *(int *)(this + 0x14);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_40);
      FUN_4190e2c0((QAccessibleEvent *)&local_40);
    }
  }
  FUN_4186e0ca((QString *)&local_48);
  return;
}
