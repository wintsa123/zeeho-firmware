// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f8a8，操作全局量 DAT_000e34b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000181d8
// 地址：0x181d8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000181d8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = DAT_000e34b4;
  if (param_3 != 0x100) {
    return 0;
  }
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_000e34b4) {
      return 0;
    }
    iVar2 = FUN_0001f8a8(puVar1 + 2,param_2,0x100,param_1,param_4);
    if (iVar2 != 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}
