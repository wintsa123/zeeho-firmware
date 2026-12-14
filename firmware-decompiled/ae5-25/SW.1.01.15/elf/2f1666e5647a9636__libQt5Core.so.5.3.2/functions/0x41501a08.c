// 功能：实现 weekdays：处理相关业务逻辑；调用 QLocale::weekdays、FUN_414ff458、FUN_414fd468、QVariant::~QVariant、QVariant::isNull，操作全局量 LAB_41501b08、DAT_00000008，根据条件分支处理，包含循环遍历。
// 名称：weekdays
// 地址：0x41501a08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::weekdays() const */

void QLocale::weekdays(void)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined4 *in_r0;
  int iVar3;
  int *piVar4;
  undefined4 *in_r1;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *local_40 [4];
  undefined *local_30 [2];
  undefined4 local_28;

  iVar5 = *(int *)*in_r1;
  iVar3 = FUN_414ff458();
  if (iVar5 == iVar3) {
    piVar4 = (int *)FUN_414fd468();
    local_28 = 0x80000000;
    local_30[0] = (undefined1 *)0x0;
    (**(code **)(*piVar4 + 8))(local_40,piVar4,0x1b,(QVariant *)local_30);
    ::QVariant::~QVariant((QVariant *)local_30);
    iVar3 = ::QVariant::isNull((QVariant *)local_40);
    if (iVar3 == 0) {
      iVar3 = FUN_41501f84();
      iVar5 = ::QVariant::userType((QVariant *)local_40);
      if (iVar3 == iVar5) {
        ::QVariant::constData((QVariant *)local_40);
        FUN_41502586();
      }
      else {
        local_30[0] = QListData::shared_null;
        iVar3 = ::QVariant::convert((QVariant *)local_40,iVar3,(QVariant *)local_30);
        puVar2 = local_30[0];
        if (iVar3 == 0) {
          *in_r0 = QListData::shared_null;
        }
        else {
          local_30[0] = QListData::shared_null;
          *in_r0 = puVar2;
        }
        FUN_4150209c((QVariant *)local_30);
      }
      ::QVariant::~QVariant((QVariant *)local_40);
      return;
    }
    ::QVariant::~QVariant((QVariant *)local_40);
  }
  puVar6 = (undefined1 *)0x1;
  local_40[0] = QListData::shared_null;
  uVar8 = *(byte *)(*(int *)*in_r1 + 0x8f) & 7;
  uVar7 = (*(byte *)(*(int *)*in_r1 + 0x8f) & 0x3f) >> 3;
  do {
    if (uVar7 < uVar8) {
      if (((int)uVar7 < (int)puVar6) && ((int)puVar6 < (int)uVar8)) goto LAB_41501b08;
    }
    else if (((int)puVar6 < (int)uVar8) || ((int)uVar7 < (int)puVar6)) {
LAB_41501b08:
      local_30[0] = puVar6;
      FUN_41502710(local_40,local_30);
    }
    puVar1 = local_40[0];
    puVar6 = puVar6 + 1;
    if (puVar6 == &DAT_00000008) {
      local_40[0] = QListData::shared_null;
      *in_r0 = puVar1;
      FUN_4150209c(local_40);
      return;
    }
  } while( true );
}
