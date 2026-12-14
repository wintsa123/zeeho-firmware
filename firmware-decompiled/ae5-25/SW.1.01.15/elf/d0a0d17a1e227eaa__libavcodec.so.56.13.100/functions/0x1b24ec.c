// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00180810、FUN_0017fa3c、FUN_00174e78，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b24ec
// 地址：0x1b24ec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b24ec(int param_1,int param_2,int param_3)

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

  puVar6 = (undefined4 *)(param_2 + param_3 * -2);
  puVar4 = local_d40;
  do {
    uVar2 = puVar6[1];
    uVar1 = puVar6[2];
    *puVar4 = *puVar6;
    puVar4[1] = uVar2;
    uVar2 = puVar6[3];
    uVar3 = puVar6[4];
    puVar4[2] = uVar1;
    puVar4[3] = uVar2;
    puVar4[4] = uVar3;
    puVar5 = puVar6 + 5;
    uVar1 = puVar6[6];
    uVar2 = puVar6[7];
    puVar6 = (undefined4 *)((int)puVar6 + param_3);
    puVar4[5] = *puVar5;
    puVar4[6] = uVar1;
    puVar5 = puVar4 + 8;
    puVar4[7] = uVar2;
    puVar4 = puVar5;
  } while (puVar5 != auStack_aa0);
  FUN_00180810(auStack_1140,auStack_d00);
  FUN_0017fa3c(auStack_f40,puVar5,param_2,param_3);
  FUN_00174e78(param_1,auStack_1140,auStack_f40,param_3,0x20,0x20,0x10);
  FUN_00174e78(param_1 + 0x10,auStack_1130,auStack_f30,param_3,0x20,0x20,0x10);
  return;
}
