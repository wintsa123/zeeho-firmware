// 功能：QUrlQuery：移除 AllQueryItems。
// 名称：removeAllQueryItems
// 地址：0x41569e88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::removeAllQueryItems(QString const&) */

void QUrlQuery::removeAllQueryItems(QString *param_1)

{
  undefined4 *in_r1;
  undefined4 *in_r2;
  undefined4 *in_r3;
  int iVar1;
  QString *pQStack_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  if (*(int *)param_1 != 0) {
    pQStack_28 = param_1;
    local_24 = in_r1;
    local_20 = in_r2;
    local_1c = in_r3;
    FUN_41569c00();
    FUN_41569f88(&pQStack_28,*(undefined4 *)param_1);
    FUN_41569c00(param_1);
    FUN_4156a450(&local_24,*(int *)param_1 + 4);
    while( true ) {
      FUN_41569c00(param_1);
      iVar1 = *(int *)param_1;
      FUN_4156a440(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
      if (local_24 == (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4)) break;
      iVar1 = ::operator==((QString *)*local_24,(QString *)&pQStack_28);
      if (iVar1 == 0) {
        local_24 = local_24 + 1;
      }
      else {
        FUN_41569c00(param_1);
        local_20 = local_24;
        FUN_4156a46e(&local_1c,*(int *)param_1 + 4,&local_20);
        local_24 = local_1c;
      }
    }
    FUN_414d7bdc(&pQStack_28);
  }
  return;
}
