// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c68a、FUN_0001c6ba，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c94a
// 地址：0x1c94a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c94a(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)*param_1;
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    puVar2 = (undefined4 *)*puVar3;
    if (puVar3[2] == param_2) break;
    puVar1 = puVar3;
    puVar3 = puVar2;
  }
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = puVar2;
  }
  else {
    *puVar1 = puVar2;
  }
  FUN_0001c68a();
  FUN_0001c6ba(puVar3);
  return 0;
}
