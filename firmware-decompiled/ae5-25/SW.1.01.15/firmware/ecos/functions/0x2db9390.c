// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x5c0、0xffffffe8，返回处理结果。
// 名称：FUN_ram_02db9390
// 地址：0x2db9390
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db9390(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((param_2 == (undefined4 *)0x0) || (iVar1 = *(int *)(param_1 + 0x5c0), iVar1 == 0)) {
    return 0xffffffe8;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x54);
  *param_2 = *(undefined4 *)(iVar1 + 0x50);
  param_2[1] = uVar2;
  return 0;
}
