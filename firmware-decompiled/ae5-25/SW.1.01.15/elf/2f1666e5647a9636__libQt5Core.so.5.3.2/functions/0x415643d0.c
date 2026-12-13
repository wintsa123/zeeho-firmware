// 功能：功能未能确认；可见对 QString::startsWith、QString::mid 的调用。
// 名称：host
// 地址：0x415643d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::host(QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 * QUrl::host(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *local_14;

  if (*param_2 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    local_14 = QArrayData::shared_null;
    FUN_41566a64(*param_2,(QString *)&local_14,param_3,&__DT_PLTGOT,param_1);
    iVar1 = QString::startsWith((QString *)&local_14,0x5b,1);
    if (iVar1 == 0) {
      *param_1 = local_14;
      local_14 = QArrayData::shared_null;
    }
    else {
      QString::mid((int)param_1,(int)&local_14);
    }
    FUN_414d7bdc((QString *)&local_14);
  }
  return param_1;
}
