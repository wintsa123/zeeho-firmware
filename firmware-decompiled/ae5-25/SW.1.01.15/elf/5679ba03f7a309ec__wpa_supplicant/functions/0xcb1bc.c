// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000cb1bc
// 地址：0xcb1bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_000cb1bc(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x20);
  puVar3 = (undefined4 *)*puVar1;
  while( true ) {
    if (puVar3 == puVar1) {
      return (undefined4 *)0x0;
    }
    if ((puVar3[4] == param_1) && (iVar2 = strcmp((char *)puVar3[3],param_2), iVar2 == 0)) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  return puVar3;
}
