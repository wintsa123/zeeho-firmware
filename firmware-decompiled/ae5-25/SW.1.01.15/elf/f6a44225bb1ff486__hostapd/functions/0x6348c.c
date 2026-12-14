// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_000ad5d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006348c
// 地址：0x6348c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006348c(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  if (param_1 == (char *)0x0) {
    puVar2 = &DAT_000ad5d0;
  }
  else {
    puVar3 = &DAT_000ad5d0;
    iVar4 = 0;
    while( true ) {
      puVar2 = (undefined4 *)0x0;
      if ((char *)*puVar3 == (char *)0x0) break;
      iVar1 = strcmp(param_1,(char *)*puVar3);
      if ((iVar1 == 0) ||
         (((char *)puVar3[5] != (char *)0x0 &&
          (iVar1 = strcmp(param_1,(char *)puVar3[5]), iVar1 == 0)))) {
        return &DAT_000ad5d0 + iVar4 * 8;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 8;
    }
  }
  return puVar2;
}
