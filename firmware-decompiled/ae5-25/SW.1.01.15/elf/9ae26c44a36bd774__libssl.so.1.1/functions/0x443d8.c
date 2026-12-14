// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042048，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_00043a6c_1，按多分支选择处理路径。
// 名称：FUN_000443d8
// 地址：0x443d8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000443d8(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  code *pcVar2;

  switch(*(undefined4 *)(param_1 + 0x40)) {
  case 0xc:
    uVar1 = 1;
    *param_3 = FUN_00042a3c + 1;
    *param_4 = 1;
    break;
  case 0xd:
    uVar1 = 1;
    *param_3 = &LAB_00043a6c_1;
    *param_4 = 0xb;
    break;
  case 0xe:
    uVar1 = 1;
    *param_3 = &LAB_0004357c_1;
    *param_4 = 0x10;
    break;
  case 0xf:
    uVar1 = 1;
    *param_3 = &LAB_00048028_1;
    *param_4 = 0xf;
    break;
  case 0x10:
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
  case 0x11:
    uVar1 = 1;
    *param_3 = FUN_00043bb0 + 1;
    *param_4 = 0x43;
    break;
  case 0x12:
    uVar1 = 1;
    *param_3 = &LAB_000486f4_1;
    *param_4 = 0x14;
    break;
  default:
    FUN_00042048(param_1,0x50,0x1ae,0xec,"ssl/statem/statem_clnt.c",899);
    uVar1 = 0;
    break;
  case 0x2b:
    uVar1 = 1;
    *param_3 = FUN_00048848 + 1;
    *param_4 = 0x18;
    break;
  case 0x2f:
    *param_3 = 0;
    uVar1 = 1;
    *param_4 = 0xffffffff;
    break;
  case 0x30:
    uVar1 = 1;
    *param_3 = &LAB_00043b74_1;
    *param_4 = 5;
  }
  return uVar1;
}
