// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02de765c、LAB_ram_02de7674，按多分支选择处理路径，读写参数对象字段，使用常量 0x2c4、0x3e9、0x2c8。
// 名称：FUN_ram_02de7610
// 地址：0x2de7610
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de7610(int param_1,int param_2)

{
  undefined4 uVar1;

  switch(*(undefined4 *)(param_1 + 0x2c4)) {
  default:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 24000;
    goto LAB_ram_02de765c;
  case 2:
    uVar1 = 0x18;
    break;
  case 3:
    uVar1 = 0x19;
    break;
  case 4:
    uVar1 = 30000;
    goto LAB_ram_02de765c;
  case 5:
    uVar1 = 0x1e;
    break;
  case 6:
    uVar1 = 0x32;
    break;
  case 7:
    uVar1 = 60000;
LAB_ram_02de765c:
    *(undefined4 *)(param_2 + 0x4c) = uVar1;
    uVar1 = 0x3e9;
    goto LAB_ram_02de7674;
  case 8:
    uVar1 = 0x3c;
  }
  *(undefined4 *)(param_2 + 0x4c) = uVar1;
  uVar1 = 1;
LAB_ram_02de7674:
  *(undefined4 *)(param_2 + 0x50) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x2c8) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x2cc) = uVar1;
  return;
}
