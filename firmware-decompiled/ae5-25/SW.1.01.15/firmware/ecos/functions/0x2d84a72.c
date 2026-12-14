// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02d84a72
// 地址：0x2d84a72
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d84a72(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_2 + 10);
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar3 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  uVar1 = *(undefined2 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  *(undefined2 *)(param_1 + 8) = uVar1;
  uVar2 = *(undefined1 *)(param_2 + 6);
  *(undefined1 *)(param_1 + 0x9c) = *(undefined1 *)(param_2 + 0x9c);
  *(undefined1 *)(param_1 + 6) = uVar2;
  return;
}
