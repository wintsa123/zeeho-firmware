// 功能：功能未能确认；检查 param_3 与掩码 0xc00000 按位与的结果是否为零。
// 名称：password
// 地址：0x4156436c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::password(QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 * QUrl::password(undefined4 *param_1,int *param_2,uint param_3)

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
      puVar2 = &DAT_4167f4d6;
    }
    else {
      puVar2 = &DAT_4167f49a;
    }
    FUN_41563d94(&local_14,*param_2 + 0x10,param_3,puVar2,param_1);
    puVar1 = local_14;
    local_14 = QArrayData::shared_null;
    *param_1 = puVar1;
    FUN_414d7bdc(&local_14);
  }
  return param_1;
}
