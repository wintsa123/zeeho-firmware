// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_ldivmod、CARRY4，根据条件分支处理，返回处理结果。
// 名称：FUN_41b17eca
// 地址：0x41b17eca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b17eca(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;

  if (param_2 == 0) {
    iVar3 = 0x7fffffff;
  }
  else {
    bVar4 = (int)param_1 < 0;
    iVar3 = (int)param_1 >> 0x1f;
    iVar2 = (int)param_2 >> 0x1f;
    if (bVar4) {
      bVar5 = param_1 != 0;
      param_1 = -param_1;
      iVar3 = -iVar3 - (uint)bVar5;
    }
    if (iVar2 < 0) {
      bVar5 = param_2 != 0;
      param_2 = -param_2;
      bVar4 = !bVar4;
      iVar2 = -iVar2 - (uint)bVar5;
    }
    uVar1 = param_2 >> 1 | iVar2 << 0x1f;
    iVar3 = __aeabi_ldivmod(uVar1 + param_1 * 0x40,
                            (iVar2 >> 1) + (iVar3 << 6 | param_1 >> 0x1a) +
                            (uint)CARRY4(uVar1,param_1 * 0x40));
    if (bVar4) {
      iVar3 = -iVar3;
    }
  }
  return iVar3;
}
