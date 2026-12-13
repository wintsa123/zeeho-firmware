// 功能：功能未能确认；检查 param_3 与掩码 0xc00000 按位与的结果是否为零。
// 名称：userName
// 地址：0x41564308
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::userName(QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 * QUrl::userName(undefined4 *param_1,int *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined1 *local_14;

  if (*param_2 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    local_14 = QArrayData::shared_null;
    if ((param_3 & 0xc00000) == 0) {
      puVar2 = &DAT_4167f4d4;
    }
    else {
      puVar2 = &DAT_4167f498;
    }
    FUN_41563d94(&local_14,*param_2 + 0xc,param_3,puVar2,param_1);
    puVar1 = local_14;
    local_14 = QArrayData::shared_null;
    *param_1 = puVar1;
    FUN_414d7bdc(&local_14);
  }
  return param_1;
}
