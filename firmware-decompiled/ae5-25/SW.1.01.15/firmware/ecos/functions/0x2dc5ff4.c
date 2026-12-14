// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffe8、0x244、0x248，返回处理结果。
// 名称：FUN_ram_02dc5ff4
// 地址：0x2dc5ff4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc5ff4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if ((param_2 == (undefined4 *)0x0) || (param_1 == 0)) {
    return 0xffffffe8;
  }
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar6 = param_2[6];
  *(undefined4 *)(param_1 + 0x244) = *param_2;
  *(undefined4 *)(param_1 + 0x248) = uVar1;
  *(undefined4 *)(param_1 + 0x24c) = uVar2;
  *(undefined4 *)(param_1 + 0x250) = uVar3;
  *(undefined4 *)(param_1 + 0x254) = uVar4;
  *(undefined4 *)(param_1 + 600) = uVar5;
  *(undefined4 *)(param_1 + 0x25c) = uVar6;
  return 0;
}
