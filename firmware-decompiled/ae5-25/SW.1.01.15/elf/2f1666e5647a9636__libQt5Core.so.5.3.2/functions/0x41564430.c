// 功能：功能未能确认；检查 param_3 与掩码 0xc00000 按位与的结果是否为零。
// 名称：query
// 地址：0x41564430
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::query(QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 * QUrl::query(undefined4 *param_1,int *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined1 *local_1c;
  uint uStack_18;

  if (*param_2 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    local_1c = QArrayData::shared_null;
    if ((param_3 & 0xc00000) == 0) {
      puVar2 = &DAT_4167f4e0;
    }
    else {
      puVar2 = &DAT_4167f4a4;
    }
    uStack_18 = param_3;
    FUN_41563d94(&local_1c,*param_2 + 0x1c,param_3,puVar2,param_1);
    if (((int)((uint)*(byte *)(*param_2 + 0x28) << 0x19) < 0) &&
       (local_1c == QArrayData::shared_null)) {
      FUN_414e76fe(&local_1c);
    }
    puVar1 = local_1c;
    local_1c = QArrayData::shared_null;
    *param_1 = puVar1;
    FUN_414d7bdc(&local_1c);
  }
  return param_1;
}
