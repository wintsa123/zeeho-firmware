// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41df6fee、LAB_41df6fe6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41df6fa8
// 地址：0x41df6fa8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41df6fa8(short *param_1,byte *param_2,undefined4 param_3)

{
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  short local_2c [5];
  undefined6 uStack_22;
  undefined2 uStack_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_14;

  if (*param_1 == 2) {
    uVar6 = 0;
    local_18 = *(undefined4 *)(param_1 + 2);
    param_1 = local_2c;
    uStack_22 = 0;
    uStack_1c = 0;
    local_14 = 0;
    local_1a = 0xffff;
  }
  else {
    if (*param_1 != 10) {
      return param_3;
    }
    uVar6 = (uint)*(byte *)(param_1 + 4);
  }
  uVar3 = *(uint *)(param_2 + 0x10);
  pbVar1 = param_2;
  if (uVar3 < 8) goto LAB_41df6fee;
  do {
    pbVar5 = (byte *)(param_1 + 4);
    pbVar2 = param_2;
    uVar4 = uVar6;
    while( true ) {
      pbVar1 = pbVar2 + 1;
      uVar3 = uVar3 - 8;
      if (*pbVar2 != uVar4) goto LAB_41df6fe6;
      if (uVar3 < 8) break;
      pbVar5 = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
      pbVar2 = pbVar1;
    }
    uVar4 = (uint)pbVar5[1];
    while( true ) {
      if (((uVar4 ^ *pbVar1) & 0xff00 >> (uVar3 & 0xff)) == 0) {
        return *(undefined4 *)(param_2 + 0x14);
      }
LAB_41df6fe6:
      uVar3 = *(uint *)(param_2 + 0x28);
      param_2 = param_2 + 0x18;
      pbVar1 = param_2;
      if (7 < uVar3) break;
LAB_41df6fee:
      uVar4 = uVar6;
      param_2 = pbVar1;
    }
  } while( true );
}
