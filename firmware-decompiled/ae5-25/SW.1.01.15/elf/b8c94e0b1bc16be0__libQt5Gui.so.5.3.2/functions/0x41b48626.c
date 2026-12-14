// 功能：实现 nodeIds：处理相关业务逻辑；调用 QCss::StyleSelector::nodeIds、FUN_41ae827e、FUN_41b4c9a6、FUN_41ad6cfe、FUN_41ad6ade，使用字符串 "id"，读写参数对象字段，返回处理结果。
// 名称：nodeIds
// 地址：0x41b48626
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::StyleSelector::nodeIds(QCss::StyleSelector::NodePtr) const */

undefined4 * QCss::StyleSelector::nodeIds(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;

  pcVar1 = *(code **)(*param_2 + 0xc);
  FUN_41ae827e(&local_28,"id");
  FUN_41b4c9a6(auStack_30,local_28,uStack_24);
  (*pcVar1)(auStack_2c,param_2,param_3,auStack_30);
  *param_1 = &QListData::shared_null;
  FUN_41ad6cfe(param_1,auStack_2c);
  FUN_41ad6ade(auStack_2c);
  FUN_41ad6ade(auStack_30);
  return param_1;
}
