// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000261e8、FUN_0002a588、FUN_0002a0e6、FUN_0002a5e2、FUN_0002a918，读写参数对象字段。
// 名称：FUN_0002622c
// 地址：0x2622c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002622c(int param_1,undefined4 param_2)

{
  undefined4 local_14;

  *(undefined4 *)(param_1 + 0x94) = param_2;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  local_14 = param_2;
  FUN_000261e8();
  local_14 = *(undefined4 *)(param_1 + 4);
  *(undefined4 **)(param_1 + 4) = &QMapDataBase::shared_null;
  FUN_0002a588(&local_14);
  local_14 = *(undefined4 *)(param_1 + 8);
  *(undefined4 **)(param_1 + 8) = &QMapDataBase::shared_null;
  FUN_0002a0e6(&local_14);
  local_14 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 **)(param_1 + 0xc) = &QMapDataBase::shared_null;
  FUN_0002a5e2(&local_14);
  local_14 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = &QMapDataBase::shared_null;
  FUN_0002a0e6(&local_14);
  FUN_0002a918(param_1);
  QString::clear();
  QString::clear();
  QString::clear();
  *(undefined4 *)(param_1 + 0x24) = 2;
  QString::clear();
  return;
}
