// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5e4a0，操作全局量 UNK_ram_02eb876b、UNK_ram_02eb8763，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e4b02c
// 地址：0x2e4b02c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4b02c(int param_1,uint *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;

  if (param_1 - 1U < 6) {
    uVar1 = (&UNK_ram_02eb876b)[param_1];
    uVar4 = (&UNK_ram_02eb8763)[param_1];
  }
  else {
    uVar4 = 1;
    uVar1 = 0;
  }
  iVar2 = FUN_ram_02e5e4a0(uVar1);
  uVar3 = FUN_ram_02e5e4a0(uVar4);
  *param_2 = uVar3 | iVar2 << 0x10;
  return 0;
}
