// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec，操作全局量 PTR_DAT_000a41f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000701d4
// 地址：0x701d4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_000701d4(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **ppuVar3;

  ppuVar3 = &PTR_DAT_000a41f4;
  do {
    puVar2 = (undefined4 *)*ppuVar3;
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = FUN_0008b8ec(*puVar2,param_1);
    ppuVar3 = ppuVar3 + 1;
  } while (iVar1 != 0);
  return puVar2;
}
