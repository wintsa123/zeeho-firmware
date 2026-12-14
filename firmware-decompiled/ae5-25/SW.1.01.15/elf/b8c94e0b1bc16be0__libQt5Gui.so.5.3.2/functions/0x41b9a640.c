// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41aee1ba、FUN_41aee186、FUN_41b9a5da、FUN_41b9a60a，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41b9a640
// 地址：0x41b9a640
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41b9a640(QDataStream *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_24 = *param_2;
  *param_2 = (uint)&QArrayData::shared_null;
  local_20 = param_3;
  uStack_1c = param_4;
  FUN_41aee1ba((QPoint *)&local_20);
  FUN_41aee186((QPoint *)&local_20);
  FUN_41aee186(&local_24);
  QDataStream::operator>>(param_1,(int *)&local_24);
  FUN_41b9a5da(param_2,local_24);
  for (uVar3 = 0; uVar3 < local_24; uVar3 = uVar3 + 1) {
    local_20 = 0;
    uStack_1c = 0;
    operator>>(param_1,(QPoint *)&local_20);
    iVar1 = FUN_41b9a60a(param_2);
    puVar2 = (undefined4 *)(iVar1 + uVar3 * 8);
    *puVar2 = local_20;
    puVar2[1] = uStack_1c;
  }
  return param_1;
}
