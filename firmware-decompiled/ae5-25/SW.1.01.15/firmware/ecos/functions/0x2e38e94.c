// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e38938、FUN_ram_02e388fa、FUN_ram_02d1b5ec、FUN_ram_02e38a4a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e38e94
// 地址：0x2e38e94
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e38e94(undefined4 *param_1)

{
  uint *puVar1;

  puVar1 = (uint *)*param_1;
  if ((((uint *)0xffffff < puVar1) && (*puVar1 < 3)) && (puVar1[0x10] < 0xf)) {
    FUN_ram_02e38938(*puVar1,puVar1);
    if (puVar1[0x2a] != 0) {
      FUN_ram_02e388fa(puVar1);
    }
    FUN_ram_02d1b5ec(puVar1);
    *param_1 = 0;
    FUN_ram_02e38a4a(*puVar1);
  }
  return;
}
