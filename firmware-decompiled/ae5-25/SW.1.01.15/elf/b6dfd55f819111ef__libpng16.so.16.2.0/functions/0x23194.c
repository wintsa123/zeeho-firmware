// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023194
// 地址：0x23194
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00023194(int *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;

  if (*(char *)((int)param_1 + 9) == '\x10') {
    bVar1 = *(byte *)((int)param_1 + 10);
    iVar4 = *param_1;
    for (iVar3 = 0; iVar3 != (uint)bVar1 * iVar4; iVar3 = iVar3 + 1) {
      uVar2 = param_2[1];
      param_2[1] = *param_2;
      *param_2 = uVar2;
      param_2 = param_2 + 2;
    }
  }
  return;
}
