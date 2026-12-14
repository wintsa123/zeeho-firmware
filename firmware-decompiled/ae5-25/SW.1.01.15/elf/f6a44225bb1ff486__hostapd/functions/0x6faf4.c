// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_000d0314，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006faf4
// 地址：0x6faf4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006faf4(char *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_000d0314;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      *param_2 = 0;
      return 0;
    }
    iVar1 = strcmp((char *)puVar2[2],param_1);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)puVar2[0xf];
  }
  *param_2 = *puVar2;
  return puVar2[1];
}
