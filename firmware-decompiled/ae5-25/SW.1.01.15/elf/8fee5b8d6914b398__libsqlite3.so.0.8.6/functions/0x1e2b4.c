// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4000、0xff000000。
// 名称：FUN_0001e2b4
// 地址：0x1e2b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001e2b4(byte *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bStack_1d;
  byte local_1c [20];

  if (param_4 == 0 && param_3 < 0x4000) {
    param_1[1] = (byte)param_3 & 0x7f;
    *param_1 = (byte)(param_3 >> 7) | 0x80;
    return 2;
  }
  if ((param_4 & 0xff000000) != 0) {
    uVar5 = param_4 >> 8;
    uVar4 = param_3 >> 8 | param_4 << 0x18;
    pbVar7 = param_1 + 8;
    *pbVar7 = (byte)param_3;
    do {
      pbVar7 = pbVar7 + -1;
      *pbVar7 = (byte)uVar4 | 0x80;
      uVar4 = uVar4 >> 7 | uVar5 << 0x19;
      uVar5 = uVar5 >> 7;
    } while (pbVar7 != param_1);
    return 9;
  }
  pbVar7 = &bStack_1d;
  iVar2 = 0;
  do {
    iVar3 = iVar2;
    bVar1 = (byte)param_3;
    param_3 = param_3 >> 7 | param_4 << 0x19;
    param_4 = param_4 >> 7;
    pbVar7 = pbVar7 + 1;
    *pbVar7 = bVar1 | 0x80;
    iVar2 = iVar3 + 1;
  } while (param_3 != 0 || param_4 != 0);
  pbVar7 = param_1 + -1;
  local_1c[0] = local_1c[0] & 0x7f;
  pbVar6 = local_1c + iVar3;
  do {
    pbVar7 = pbVar7 + 1;
    *pbVar7 = *pbVar6;
    pbVar6 = pbVar6 + -1;
  } while (pbVar7 != param_1 + iVar3);
  return iVar3 + 1;
}
