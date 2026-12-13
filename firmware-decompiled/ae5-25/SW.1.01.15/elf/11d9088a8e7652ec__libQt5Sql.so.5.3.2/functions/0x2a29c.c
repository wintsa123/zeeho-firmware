// 功能：功能未能确认；可见对 QString::number、QString::insert 的调用。
// 名称：FUN_0002a29c
// 地址：0x2a29c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002a29c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  QString::number((int)auStack_24,param_2);
  FUN_00022d2e(&local_20,"relTblAl_");
  local_18 = local_20;
  uStack_14 = uStack_1c;
  puVar1 = (undefined4 *)QString::insert(auStack_24,0,local_20,uStack_1c);
  *param_1 = *puVar1;
  FUN_0001f3dc();
  FUN_0001f4a6(auStack_24);
  return param_1;
}
