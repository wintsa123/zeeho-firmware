// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bab544、FUN_41baa696、FUN_41bab090、FUN_41ba6b78、FUN_41bab1f6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41bab5c0
// 地址：0x41bab5c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41bab5c0(QDataStream *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  local_2c = *param_2;
  *param_2 = (uint)&QArrayData::shared_null;
  FUN_41bab544(&local_28);
  FUN_41baa696(&local_28);
  FUN_41baa696(&local_2c);
  QDataStream::operator>>(param_1,&local_2c);
  uVar1 = *param_2;
  uVar3 = 0;
  uVar2 = *(uint *)(uVar1 + 8) & 0x7fffffff;
  if ((int)uVar2 < (int)local_2c) {
    uVar3 = 8;
    uVar2 = local_2c;
  }
  else if (((-1 < *(char *)(uVar1 + 0xb)) && ((int)local_2c < *(int *)(uVar1 + 4))) &&
          ((int)local_2c < (int)uVar2 >> 1)) {
    uVar3 = 8;
    uVar2 = local_2c;
  }
  FUN_41bab090(param_2,local_2c,uVar2,uVar3);
  for (uVar2 = 0; uVar2 < local_2c; uVar2 = uVar2 + 1) {
    FUN_41ba6b78(param_1,&local_28);
    FUN_41bab1f6(param_2);
    puVar4 = (undefined4 *)(*param_2 + uVar2 * 0x10 + *(int *)(*param_2 + 0xc));
    *puVar4 = local_28;
    puVar4[1] = uStack_24;
    puVar4[2] = uStack_20;
    puVar4[3] = uStack_1c;
  }
  return param_1;
}
