// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_0017ed68
// 地址：0x17ed68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0017ed68(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 *puStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      BaseTheme::sig_setKm_Mile((BaseTheme *)param_1,*(int *)param_4[1]);
      return;
    case 1:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)BaseTheme::staticMetaObject,1,&pvStack_10);
      return;
    case 2:
      iVar1 = 2;
      break;
    case 3:
      iVar1 = 3;
      break;
    case 4:
                    /* WARNING: Could not recover jumptable at 0x000ed96e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)param_1 + 0x488))();
      return;
    default:
      goto switchD_0017ed74_default;
    }
    QMetaObject::activate(param_1,(QMetaObject *)BaseTheme::staticMetaObject,iVar1,(void **)0x0);
    return;
  }
  if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == BaseTheme::sig_setKm_Mile) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == BaseTheme::sig_updateViewEleLevel) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == BaseTheme::sig_click_back) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == BaseTheme::end_check_anim) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
  }
switchD_0017ed74_default:
  return;
}
