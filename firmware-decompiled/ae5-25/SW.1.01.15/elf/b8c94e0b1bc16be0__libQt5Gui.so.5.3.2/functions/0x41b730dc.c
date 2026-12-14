// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new__、__aeabi_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b730dc
// 地址：0x41b730dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_41b730dc(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;

  bVar7 = param_2 < 0;
  if (bVar7) {
    param_2 = -param_2;
  }
  if (param_2 + 1 < 0x1fffffff) {
    uVar1 = (param_2 + 1) * 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar1);
  if (param_2 < param_1) {
    iVar3 = 0;
  }
  else {
    iVar3 = __aeabi_idiv(param_1 << 0xf,param_2);
    iVar3 = iVar3 + -0x8000;
  }
  iVar4 = __aeabi_idiv(param_1 << 0x10,param_2);
  for (puVar5 = puVar2; puVar5 != puVar2 + param_2; puVar5 = puVar5 + 1) {
    *puVar5 = iVar3 >> 0x10 & ~(iVar3 >> 0x1f);
    iVar3 = iVar3 + iVar4;
  }
  if (bVar7) {
    puVar5 = puVar2 + (param_2 >> 1);
    puVar6 = puVar2 + (param_2 - (param_2 >> 1));
    while (puVar5 != puVar2) {
      puVar5 = puVar5 + -1;
      uVar1 = *puVar5;
      *puVar5 = *puVar6;
      *puVar6 = uVar1;
      puVar6 = puVar6 + 1;
    }
  }
  return puVar2;
}
