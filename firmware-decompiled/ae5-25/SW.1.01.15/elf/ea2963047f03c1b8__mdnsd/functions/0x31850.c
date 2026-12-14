// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00031850
// 地址：0x31850
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00031850(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;

  if (param_2 <= param_3) {
    return param_2;
  }
  bVar1 = *(byte *)(param_1 + param_3);
  if (param_3 + 1 < param_2) {
    bVar3 = *(byte *)(param_1 + param_3 + 1);
  }
  else {
    bVar3 = 0xb0;
  }
  while( true ) {
    bVar4 = bVar1;
    if (param_3 == 0) {
      return 0;
    }
    if (bVar4 == 0xed) {
      bVar5 = (bVar3 & 0xf0) == 0xb0;
    }
    else {
      bVar5 = (bVar4 & 0xc0) == 0x80;
    }
    if (!bVar5) break;
    param_3 = param_3 - 1;
    bVar1 = *(byte *)(param_1 + param_3);
    bVar3 = bVar4;
  }
  do {
    uVar2 = param_3 - 1;
    if (0x20 < *(byte *)(param_1 + uVar2)) {
      return param_3;
    }
    param_3 = uVar2;
  } while (uVar2 != 0);
  return 0;
}
