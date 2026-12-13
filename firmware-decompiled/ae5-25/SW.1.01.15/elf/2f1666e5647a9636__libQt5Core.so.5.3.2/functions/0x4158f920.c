// 功能：功能未能确认；检查条件 *param_2 == 0。
// 名称：toJson
// 地址：0x4158f920
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::toJson(QJsonDocument::JsonFormat) const */

undefined4 * QJsonDocument::toJson(undefined4 *param_1,int *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *local_14;

  if (*param_2 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    iVar3 = *(int *)(*param_2 + 8);
    iVar2 = iVar3 + 8;
    local_14 = QArrayData::shared_null;
    if ((*(uint *)(iVar3 + 0xc) & 1) == 0) {
      FUN_41592358(iVar2,&local_14);
    }
    else {
      FUN_415922cc(iVar2,&local_14,0,param_3 == 1,param_1);
    }
    puVar1 = local_14;
    local_14 = QArrayData::shared_null;
    *param_1 = puVar1;
    FUN_414d7bbc(&local_14);
  }
  return param_1;
}
