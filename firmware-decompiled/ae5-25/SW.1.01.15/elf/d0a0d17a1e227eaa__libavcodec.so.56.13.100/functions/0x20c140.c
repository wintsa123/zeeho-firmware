// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0020b540_1、LAB_001f0a9c_1，根据条件分支处理，读写参数对象字段，使用常量 0x1ff4d9、0x20086d、0x202021。
// 名称：FUN_0020c140
// 地址：0x20c140
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020c140(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;

  if (param_2 == 10) {
    *param_1 = 0x1ff4d9;
    param_1[1] = 0x20086d;
    param_1[2] = 0x202021;
    param_1[3] = 0x203b2d;
    uVar6 = 0x20bb09;
    param_1[4] = &LAB_0020b540_1;
    pcVar5 = (code *)&LAB_001f0a9c_1;
    uVar4 = 0x1f0aa1;
    param_1[5] = 0x20b705;
    param_1[6] = 0x20b859;
    uVar1 = 0x1f10b9;
    uVar2 = 0x1f188d;
    pcVar3 = (code *)&DAT_001f2509;
  }
  else if (param_2 == 0xc) {
    *param_1 = 0x2054d5;
    param_1[1] = 0x206869;
    param_1[2] = 0x20801d;
    param_1[3] = 0x209b29;
    uVar6 = 0x20b4d1;
    param_1[4] = &LAB_0020bb78_1;
    pcVar5 = (code *)&LAB_001f250c_1;
    uVar4 = 0x1f2511;
    param_1[5] = 0x20bd3d;
    param_1[6] = 0x20be91;
    uVar1 = 0x1f2b29;
    uVar2 = 0x1f32fd;
    pcVar3 = (code *)&DAT_001f3f79;
  }
  else if (param_2 == 9) {
    *param_1 = 0x1f94dd;
    param_1[1] = 0x1fa871;
    param_1[2] = 0x1fc025;
    param_1[3] = 0x1fdb31;
    uVar6 = 0x1eec11;
    param_1[4] = &LAB_001ee648_1;
    pcVar5 = FUN_001eec80 + 1;
    uVar4 = 0x1eedd9;
    param_1[5] = 0x1ee80d;
    param_1[6] = 0x1ee961;
    uVar1 = 0x1ef3f1;
    uVar2 = 0x1efbc5;
    pcVar3 = FUN_001f0840 + 1;
  }
  else {
    *param_1 = &LAB_001f3f7c_1;
    param_1[1] = 0x1f5109;
    param_1[2] = 0x1f669d;
    param_1[3] = 0x1f7f65;
    uVar6 = 0x1ec9f9;
    param_1[4] = 0x1ec419;
    pcVar5 = FUN_001eca64 + 1;
    uVar4 = 0x1ecb65;
    param_1[5] = 0x1ec5f1;
    param_1[6] = 0x1ec759;
    uVar1 = 0x1ed0cd;
    uVar2 = 0x1ed769;
    pcVar3 = FUN_001ee3c0 + 1;
  }
  param_1[7] = uVar6;
  param_1[8] = pcVar5;
  param_1[9] = uVar4;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = pcVar3;
  return;
}
