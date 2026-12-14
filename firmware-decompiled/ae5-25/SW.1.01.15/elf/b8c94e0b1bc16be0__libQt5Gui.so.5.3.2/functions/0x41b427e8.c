// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::lastIndexOf、FUN_41ad6a76、QString::insert、FUN_41ad6ade、QFile::exists，操作全局量 DAT_41bcdec8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b427e8
// 地址：0x41b427e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b427e8(float param_1,undefined4 *param_2,undefined4 *param_3)

{
  QChar *pQVar1;
  int iVar2;
  undefined4 *local_20;
  undefined4 *local_1c;

  local_20 = param_2;
  local_1c = param_3;
  if ((1.0 < param_1) &&
     (pQVar1 = (QChar *)QString::lastIndexOf(param_3,0x2e,0xffffffff,1),
     pQVar1 != (QChar *)0xffffffff)) {
    local_20 = (undefined4 *)*param_3;
    FUN_41ad6a76();
    local_1c = (undefined4 *)&DAT_41bcdec8;
    QString::insert((int)&local_20,pQVar1,0x41bcded8);
    FUN_41ad6ade(&local_1c);
    iVar2 = QFile::exists((QString *)&local_20);
    if (iVar2 != 0) {
      *param_2 = local_20;
      local_20 = &QArrayData::shared_null;
      FUN_41ad6ade(&local_20);
      return param_2;
    }
    FUN_41ad6ade(&local_20);
  }
  *param_2 = *param_3;
  FUN_41ad6a76();
  return param_2;
}
