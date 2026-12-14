// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00180810、FUN_0017fa3c、FUN_00174e78，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b2a4c
// 地址：0x1b2a4c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b2a4c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_1140 [16];
  undefined1 auStack_1130 [496];
  undefined1 auStack_f40 [16];
  undefined1 auStack_f30 [496];
  undefined4 local_d40 [16];
  undefined1 auStack_d00 [608];
  undefined4 auStack_aa0 [672];

  puVar4 = (undefined4 *)(param_3 * -2 + 2 + param_2);
  puVar5 = local_d40;
  do {
    uVar2 = puVar4[1];
    uVar1 = puVar4[2];
    *puVar5 = *puVar4;
    puVar5[1] = uVar2;
    uVar2 = puVar4[3];
    uVar3 = puVar4[4];
    puVar5[2] = uVar1;
    puVar5[3] = uVar2;
    puVar5[4] = uVar3;
    puVar6 = puVar4 + 5;
    uVar1 = puVar4[6];
    uVar2 = puVar4[7];
    puVar4 = (undefined4 *)((int)puVar4 + param_3);
    puVar5[5] = *puVar6;
    puVar5[6] = uVar1;
    puVar6 = puVar5 + 8;
    puVar5[7] = uVar2;
    puVar5 = puVar6;
  } while (puVar6 != auStack_aa0);
  FUN_00180810(auStack_1140,auStack_d00);
  FUN_0017fa3c(auStack_f40,puVar6,param_2,param_3);
  FUN_00174e78(param_1,auStack_1140,auStack_f40,param_3,0x20,0x20,0x10);
  FUN_00174e78(param_1 + 0x10,auStack_1130,auStack_f30,param_3,0x20,0x20,0x10);
  return;
}
