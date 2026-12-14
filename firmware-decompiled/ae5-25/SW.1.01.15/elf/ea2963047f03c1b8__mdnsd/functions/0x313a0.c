// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031332，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000313a0
// 地址：0x313a0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

byte * FUN_000313a0(byte *param_1,byte *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar4 = param_1 + 0x100;
  pbVar3 = param_2;
  if (*param_1 == 0) {
    pbVar3 = param_2 + 1;
    *param_2 = 0x2e;
  }
  while( true ) {
    bVar1 = *param_1;
    if (bVar1 == 0) {
      *pbVar3 = bVar1;
      return pbVar3 + 1;
    }
    if ((pbVar4 <= param_1 + bVar1 + 1) ||
       (puVar2 = (undefined1 *)FUN_00031332(param_1), puVar2 == (undefined1 *)0x0)) break;
    bVar1 = *param_1;
    *puVar2 = 0x2e;
    param_1 = param_1 + bVar1 + 1;
    pbVar3 = puVar2 + 1;
  }
  return (byte *)0x0;
}
