// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dfb45c，根据条件分支处理，读写参数对象字段，使用常量 0xffffffda、0x5e8、0x614。
// 名称：FUN_ram_02dfb3e8
// 地址：0x2dfb3e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfb3e8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == 0) {
    return 0xffffffda;
  }
  uVar3 = *(uint *)(param_1 + 0x5e8);
  *param_2 = *(undefined4 *)(param_1 + 0x614);
  param_2[1] = *(undefined4 *)(param_1 + 0x618);
  uVar2 = *(uint *)(param_1 + 0x5e4);
  param_2[3] = uVar3;
  param_2[4] = uVar2;
  uVar3 = uVar3 / uVar2;
  param_2[2] = uVar3;
  if (uVar3 == 0x1d) {
    uVar1 = 4;
  }
  else if (uVar3 < 0x1e) {
    if (uVar3 == 0x18) {
      uVar1 = 2;
    }
    else if (uVar3 == 0x19) {
      uVar1 = 3;
    }
    else {
      if (uVar3 != 0x17) goto LAB_ram_02dfb45c;
      uVar1 = 1;
    }
  }
  else if (uVar3 == 0x32) {
    uVar1 = 6;
  }
  else if (uVar3 < 0x33) {
    if (uVar3 != 0x1e) {
LAB_ram_02dfb45c:
      param_2[2] = 0;
      return 0;
    }
    uVar1 = 5;
  }
  else if (uVar3 == 0x3b) {
    uVar1 = 7;
  }
  else {
    if (uVar3 != 0x3c) goto LAB_ram_02dfb45c;
    uVar1 = 8;
  }
  param_2[2] = uVar1;
  return 0;
}
