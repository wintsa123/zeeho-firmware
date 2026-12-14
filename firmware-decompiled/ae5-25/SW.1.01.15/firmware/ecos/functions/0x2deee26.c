// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02deb5d6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02deee26
// 地址：0x2deee26
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02deee26(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x830) = 0;
  *(undefined4 *)(param_1 + 0x834) = 0;
  *(undefined4 *)(param_1 + 0x980) = 0xffffffff;
  FUN_ram_02d10b6c(param_1 + 0x840,0,0x140);
  *(undefined4 *)(param_1 + 0x6a8) = 0;
  *(undefined4 *)(param_1 + 0x6b0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6b4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9d4) = 0;
  *(undefined4 *)(param_1 + 0x9d8) = 0;
  *(undefined4 *)(param_1 + 0x9b0) = 0;
  *(undefined4 *)(param_1 + 0x9b4) = 0;
  *(undefined4 *)(param_1 + 0x6b8) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x6bc);
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 9;
  } while (puVar1 != (undefined4 *)(param_1 + 0x824));
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  if (*(char *)(param_1 + 0xc9) == '\0') {
    *(undefined4 *)(param_1 + 0x828) = 0x400000;
    *(undefined4 *)(param_1 + 0x82c) = 0;
    *(undefined4 *)(param_1 + 0x180) = 0x400000;
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x828) = uVar2;
    *(undefined4 *)(param_1 + 0x82c) = uVar3;
    *(undefined4 *)(param_1 + 0x180) = uVar2;
    *(undefined4 *)(param_1 + 0x184) = uVar3;
  }
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x9d0) = 0;
  *(undefined4 *)(param_1 + 0x9dc) = 0;
  *(undefined4 *)(param_1 + 0x9e0) = 0;
  FUN_ram_02deb5d6(param_1);
  return 1;
}
