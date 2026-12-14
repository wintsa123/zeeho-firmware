// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e1d4a2
// 地址：0x2e1d4a2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1d4a2(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;

  FUN_ram_02d10b6c(param_1,0,0x6c0);
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  puVar3 = (undefined2 *)(param_1 + 0x44);
  puVar1 = (undefined2 *)(param_1 + 0x54);
  puVar2 = (undefined2 *)(param_1 + 0x254);
  do {
    *puVar3 = 0xffff;
    puVar3 = puVar3 + 1;
    *(undefined1 *)puVar2 = 2;
    puVar2 = (undefined2 *)((int)puVar2 + 1);
  } while (puVar3 != puVar1);
  puVar4 = (undefined1 *)(param_1 + 0x25c);
  do {
    *puVar1 = 0xffff;
    puVar1 = puVar1 + 1;
    *puVar4 = 4;
    puVar5 = puVar4 + 1;
    puVar4[0x80] = 4;
    puVar4 = puVar5;
  } while (puVar5 != (undefined1 *)(param_1 + 0x2dc));
  puVar2 = (undefined2 *)(param_1 + 0x154);
  do {
    *puVar2 = 0xffff;
    puVar2 = puVar2 + 1;
  } while (puVar2 != (undefined2 *)(param_1 + 0x254));
  *(undefined1 *)(param_1 + 0x40) = 0xff;
  *(undefined1 *)(param_1 + 0x41) = 0xff;
  *(undefined1 *)(param_1 + 0x42) = 0xff;
  return;
}
