// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7c0、0x5d8、0x5f0，返回处理结果。
// 名称：FUN_ram_02e28e74
// 地址：0x2e28e74
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e28e74(char *param_1)

{
  code *pcVar1;
  int unaff_gp;

  if (param_1 == (char *)0x0) {
    return 2;
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5d8);
  if (*param_1 == '\0') {
    (*pcVar1)();
  }
  else {
    (*pcVar1)(1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5f0);
    (*pcVar1)(param_1[4],param_1[5],pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5f8);
    (*pcVar1)(param_1[6],param_1[7],pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x600);
    (*pcVar1)(param_1[8],param_1[9],pcVar1);
    if (param_1[3] == '\0') {
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x608);
      (*pcVar1)(*(undefined2 *)(param_1 + 0xc),pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x610);
      (*pcVar1)(*(undefined2 *)(param_1 + 0xe),pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x618);
      (*pcVar1)(*(undefined2 *)(param_1 + 0x10),pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x620);
      (*pcVar1)(*(undefined2 *)(param_1 + 0x12),pcVar1);
    }
    else {
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x698);
      (*pcVar1)(pcVar1);
    }
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5e0);
  if (param_1[1] == '\0') {
    (*pcVar1)();
  }
  else {
    (*pcVar1)(1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x628);
    (*pcVar1)(param_1[0x14],param_1[0x15],pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x630);
    (*pcVar1)(param_1[0x16],param_1[0x17],pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x638);
    (*pcVar1)(param_1[0x18],param_1[0x19],pcVar1);
    if (param_1[3] == '\0') {
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x640);
      (*pcVar1)(*(undefined2 *)(param_1 + 0x1c),pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x648);
      (*pcVar1)(*(undefined2 *)(param_1 + 0x1e),pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x650);
      (*pcVar1)(*(undefined2 *)(param_1 + 0x20),pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x658);
      (*pcVar1)(*(undefined2 *)(param_1 + 0x22),pcVar1);
    }
    else {
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x69c);
      (*pcVar1)(pcVar1);
    }
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x5e8);
  if (param_1[2] == '\0') {
    (*pcVar1)(0);
  }
  else {
    (*pcVar1)(1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x660);
    (*pcVar1)(param_1[0x24],param_1[0x25],pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x668);
    (*pcVar1)(param_1[0x26],param_1[0x27],pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x670);
    (*pcVar1)(param_1[0x28],param_1[0x29],pcVar1);
    if (param_1[3] == '\0') {
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x678);
      (*pcVar1)(*(undefined2 *)(param_1 + 0x2c),pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x680);
      (*pcVar1)(*(undefined2 *)(param_1 + 0x2e),pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x688);
      (*pcVar1)(*(undefined2 *)(param_1 + 0x30),pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x690);
      (*pcVar1)(*(undefined2 *)(param_1 + 0x32),pcVar1);
    }
    else {
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x6a0);
      (*pcVar1)(pcVar1);
    }
  }
  return 0;
}
