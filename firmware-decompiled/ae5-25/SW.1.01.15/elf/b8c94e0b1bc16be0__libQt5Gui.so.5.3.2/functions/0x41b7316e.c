// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new__、__aeabi_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b7316e
// 地址：0x41b7316e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_41b7316e(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  bool bVar8;

  bVar8 = param_2 < 0;
  if (bVar8) {
    param_2 = -param_2;
  }
  if (param_2 < 0x1fffffff) {
    uVar2 = param_2 << 2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  puVar3 = operator_new__(uVar2);
  if (param_3 == 0) {
    iVar4 = __aeabi_idiv(param_1 << 0x10,param_2);
    iVar6 = __aeabi_idiv(param_2 << 0xe,param_1);
    uVar2 = 0;
    for (puVar5 = puVar3; puVar5 != puVar3 + param_2; puVar5 = puVar5 + 1) {
      uVar1 = uVar2 & 0xffff;
      uVar2 = uVar2 + iVar4;
      *puVar5 = (iVar6 + 1) * 0x10000 | (int)((iVar6 + 1) * (0x100 - (uVar1 >> 8))) >> 8;
    }
  }
  else {
    iVar4 = __aeabi_idiv(param_1 << 0xf,param_2);
    uVar2 = iVar4 - 0x8000;
    iVar4 = __aeabi_idiv(param_1 << 0x10,param_2);
    for (iVar6 = 0; iVar6 != param_2; iVar6 = iVar6 + 1) {
      if (((int)uVar2 >> 0x10 < 0) || (param_1 + -1 <= (int)uVar2 >> 0x10)) {
        puVar3[iVar6] = 0;
      }
      else {
        puVar3[iVar6] = (uVar2 & 0xffff) >> 8;
      }
      uVar2 = uVar2 + iVar4;
    }
  }
  if (bVar8) {
    puVar5 = puVar3 + (param_2 >> 1);
    puVar7 = puVar3 + (param_2 - (param_2 >> 1));
    while (puVar3 != puVar5) {
      puVar5 = puVar5 + -1;
      uVar2 = *puVar5;
      *puVar5 = *puVar7;
      *puVar7 = uVar2;
      puVar7 = puVar7 + 1;
    }
  }
  return puVar3;
}
