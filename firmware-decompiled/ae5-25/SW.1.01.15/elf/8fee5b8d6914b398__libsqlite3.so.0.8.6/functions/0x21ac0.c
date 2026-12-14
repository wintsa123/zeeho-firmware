// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00021ac0
// 地址：0x21ac0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00021ac0(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 *puVar5;

  puVar5 = (undefined1 *)*param_1;
  uVar4 = (int)param_2 >> 0x1f;
  pbVar2 = puVar5 + 1;
  do {
    pbVar3 = pbVar2;
    bVar1 = (byte)param_2;
    param_2 = param_2 >> 7 | uVar4 << 0x19;
    uVar4 = uVar4 >> 7;
    *pbVar3 = bVar1 | 0x80;
    pbVar2 = pbVar3 + 1;
  } while (param_2 != 0 || uVar4 != 0);
  *pbVar3 = bVar1 & 0x7f;
  *puVar5 = 1;
  *param_1 = puVar5 + (int)(pbVar3 + 1 + (1 - (int)(puVar5 + 1)));
  return;
}
