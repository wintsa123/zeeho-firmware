// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusArgument::beginArray、FUN_0003e16c、QDBusArgument::atEnd、QListData::append、FUN_0003e8c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003e93c
// 地址：0x3e93c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003e93c(QDBusArgument *param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  uint *puVar3;
  uint unaff_r7;
  uint *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  QDBusArgument::beginArray(param_1);
  local_1c = (uint *)*param_2;
  *param_2 = (uint)&QListData::shared_null;
  FUN_0003e16c(&local_1c);
  while (iVar1 = QDBusArgument::atEnd(param_1), iVar1 == 0) {
    QDBusArgument::operator>>(param_1,(ushort *)&local_1c);
    if (*(uint *)*param_2 < 2) {
      unaff_r7 = unaff_r7 & 0xffff0000 | (uint)local_1c & 0xffff;
      puVar3 = (uint *)QListData::append();
      *puVar3 = unaff_r7;
    }
    else {
      puVar2 = (undefined2 *)FUN_0003e8c4(param_2,0x7fffffff,1);
      *puVar2 = local_1c._0_2_;
    }
  }
  QDBusArgument::endArray(param_1);
  return;
}
