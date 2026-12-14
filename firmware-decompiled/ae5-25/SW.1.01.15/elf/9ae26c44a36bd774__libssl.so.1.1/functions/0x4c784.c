// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048，使用字符串 "ssl/statem/statem_srvr.c"，并访问全局量 LAB_0004c974_1，按多分支选择处理路径。
// 名称：FUN_0004c784
// 地址：0x4c784
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c784(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  code *pcVar2;

  switch(*(undefined4 *)(param_1 + 0x40)) {
  case 0x13:
    uVar1 = 1;
    *param_3 = 0;
    *param_4 = 0;
    break;
  default:
    FUN_00042048(param_1,0x50,0x1af,0xec,"ssl/statem/statem_srvr.c",0x3e5);
    uVar1 = 0;
    break;
  case 0x15:
    uVar1 = 1;
    *param_3 = &LAB_0004c974_1;
    *param_4 = 3;
    break;
  case 0x16:
    uVar1 = 1;
    *param_3 = FUN_0004a79c + 1;
    *param_4 = 2;
    break;
  case 0x17:
    uVar1 = 1;
    *param_3 = &LAB_0004b4e0_1;
    *param_4 = 0xb;
    break;
  case 0x18:
    uVar1 = 1;
    *param_3 = FUN_0004aa80 + 1;
    *param_4 = 0xc;
    break;
  case 0x19:
    uVar1 = 1;
    *param_3 = &LAB_0004b190_1;
    *param_4 = 0xd;
    break;
  case 0x1a:
    uVar1 = 1;
    *param_3 = &LAB_0004bcd8_1;
    *param_4 = 0xe;
    break;
  case 0x21:
    uVar1 = 1;
    *param_3 = &LAB_0004b578_1;
    *param_4 = 4;
    break;
  case 0x22:
    uVar1 = 1;
    *param_3 = &LAB_0004eab4_1;
    *param_4 = 0x16;
    break;
  case 0x23:
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c < 0) {
      pcVar2 = FUN_000472d8 + 1;
    }
    else {
      pcVar2 = (code *)&LAB_00048ac0_1;
    }
    *param_3 = pcVar2;
    uVar1 = 1;
    *param_4 = 0x101;
    break;
  case 0x24:
    uVar1 = 1;
    *param_3 = &LAB_000486f4_1;
    *param_4 = 0x14;
    break;
  case 0x25:
    uVar1 = 1;
    *param_3 = 0x4a781;
    *param_4 = 8;
    break;
  case 0x28:
    uVar1 = 1;
    *param_3 = &LAB_00048028_1;
    *param_4 = 0xf;
    break;
  case 0x2a:
    uVar1 = 1;
    *param_3 = FUN_00048848 + 1;
    *param_4 = 0x18;
    break;
  case 0x2e:
    *param_3 = 0;
    uVar1 = 1;
    *param_4 = 0xffffffff;
  }
  return uVar1;
}
