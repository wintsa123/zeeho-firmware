// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000f30a0、FUN_000f3440、FUN_000f3ce0、FUN_000f30f0、FUN_000f3340，读写参数对象字段。
// 名称：FUN_000f3d60
// 地址：0xf3d60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f3d60(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar2;
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [32];
  int local_38;
  undefined4 *local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_78 = *param_2;
  uStack_74 = param_2[1];
  uStack_70 = param_2[2];
  uStack_6c = param_2[3];
  uStack_68 = param_2[4];
  uStack_64 = param_2[5];
  uStack_60 = param_2[6];
  uStack_5c = param_2[7];
  local_38 = param_1;
  local_34 = param_2;
  uStack_30 = param_3;
  uStack_2c = param_4;
  FUN_000f30a0(auStack_d8,param_2 + 8);
  FUN_000f3440(auStack_98,extraout_r1 + 0x20,extraout_r1 + 0x20);
  FUN_000f3440(auStack_d8,auStack_d8,auStack_d8);
  FUN_000f3440(auStack_58,local_34 + 8,local_34 + 0x10);
  FUN_000f3ce0(local_38 + 0x40);
  FUN_000f30f0(auStack_b8,&local_78,auStack_98);
  FUN_000f3340(auStack_98,&local_78,auStack_98);
  FUN_000f3440(auStack_58,auStack_d8,auStack_d8);
  FUN_000f3440(auStack_b8,auStack_98,auStack_b8);
  FUN_000f3290(local_38 + 0x20,auStack_58);
  FUN_000f31c0(auStack_b8,auStack_b8);
  FUN_000f3440(auStack_d8,&local_78,auStack_d8);
  FUN_000f3ce0(auStack_58);
  uVar2 = FUN_000f3440(local_38,auStack_b8,auStack_b8);
  FUN_000f3be0((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),auStack_58);
  uVar1 = FUN_000f3c60(auStack_d8,extraout_r1_00,auStack_d8);
  FUN_000f3440(uVar1,auStack_b8,auStack_d8);
  FUN_000f3be0(local_38 + 0x20,extraout_r1_01,local_38 + 0x20);
  return;
}
