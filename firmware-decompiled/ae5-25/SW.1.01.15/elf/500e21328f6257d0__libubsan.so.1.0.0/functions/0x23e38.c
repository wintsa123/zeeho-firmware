// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023e0c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023e38
// 地址：0x23e38
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00023e38(undefined4 *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined8 uVar4;

  iVar3 = 0;
  puVar2 = (undefined1 *)*param_1;
  while( true ) {
    uVar4 = FUN_00023e0c(*puVar2);
    uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
    if (uVar1 <= (uint)uVar4) break;
    iVar3 = iVar3 * uVar1 + (uint)uVar4;
    *param_1 = puVar2 + 1;
    puVar2 = puVar2 + 1;
  }
  return iVar3;
}
