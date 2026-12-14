// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00158568，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001584fc
// 地址：0x1584fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001584fc(undefined4 *param_1,undefined4 *param_2,undefined1 param_3,int param_4,int param_5
                 )

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 local_18;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined1 local_12;
  undefined1 local_11;

  local_11 = param_3;
  local_38 = *param_1;
  uStack_34 = param_1[1];
  uStack_30 = param_1[2];
  uStack_2c = param_1[3];
  local_15 = (char)param_5;
  local_16 = (char)((uint)param_5 >> 8);
  local_18 = 0;
  local_28 = *param_2;
  uStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  local_14 = 0;
  local_12 = 0;
  if (param_5 != 0) {
    puVar1 = (ushort *)(param_4 + -2);
    uVar2 = 0;
    do {
      puVar1 = puVar1 + 1;
      uVar2 = uVar2 + *puVar1;
    } while ((ushort *)((param_5 - 1U & 0xfffffffe) + param_4) != puVar1);
    uVar2 = (uVar2 & 0xffff) + (uVar2 >> 0x10);
    uVar2 = (uVar2 & 0xffff) + (uVar2 >> 0x10);
    if (uVar2 != 0xffff) {
      uVar2 = uVar2 & 0xffff;
      goto LAB_00158568;
    }
  }
  uVar2 = 0;
LAB_00158568:
  puVar1 = (ushort *)&local_38;
  do {
    puVar3 = puVar1 + 1;
    uVar2 = uVar2 + *puVar1;
    puVar1 = puVar3;
  } while (puVar3 != (ushort *)((int)register0x00000054 + -0x10));
  uVar2 = (uVar2 & 0xffff) + (uVar2 >> 0x10);
  uVar2 = (uVar2 & 0xffff) + (uVar2 >> 0x10);
  if (uVar2 == 0xffff) {
    uVar2 = 0;
  }
  return uVar2 & 0xffff;
}
