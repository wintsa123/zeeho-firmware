// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d7caf6、FUN_ram_02d7cc1c、FUN_ram_02db24a0，操作全局量 DAT_ram_02e9b290，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc326c
// 地址：0x2dc326c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc326c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d7cbbe(*(undefined4 *)(param_1 + 0x44),5000);
  if (iVar1 == 0) {
    FUN_ram_02d7caf6(*(undefined4 *)(param_1 + 0x44),&DAT_ram_02e9b290,0,0x10003);
    FUN_ram_02d7cc1c(*(undefined4 *)(param_1 + 0x44),0);
    *(undefined4 *)(param_1 + 0x224) = param_2;
    FUN_ram_02db24a0(param_1,0x80);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff7;
  }
  return uVar2;
}
