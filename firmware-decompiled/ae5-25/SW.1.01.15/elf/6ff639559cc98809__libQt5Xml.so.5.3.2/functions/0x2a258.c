// 功能：功能未能确认；可见调用方 QXmlNamespaceSupport::QXmlNamespaceSupport。
// 名称：FUN_0002a258
// 地址：0x2a258
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002a258(undefined4 *param_1)

{
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  *param_1 = &QArrayData::shared_null;
  param_1[1] = &QMapDataBase::shared_null;
  FUN_00021b1a(&local_28,&DAT_0002b722);
  FUN_00021b64(auStack_30,local_28,uStack_24);
  FUN_00021b1a(&local_20,&DAT_0002bc84);
  FUN_00021b64(auStack_2c,local_20,uStack_1c);
  FUN_0002a1d0(param_1 + 1,auStack_30,auStack_2c);
  FUN_00021dbe(auStack_2c);
  FUN_00021dbe(auStack_30);
  return param_1;
}
