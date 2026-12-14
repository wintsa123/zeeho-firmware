// 功能：释放加密算法引用：原子递减 cra_refcnt，若归零且设置了 cra_destroy 回调则调用之，最后 module_put 释放模块引用。
// 名称：crypto_mod_put
// 地址：0xc0504f24
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_mod_put(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 0xdc);
  piVar3 = (int *)(param_1 + 0x24);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (*(code **)(param_1 + 0xd8) != (code *)0x0)) {
    (**(code **)(param_1 + 0xd8))();
  }
  module_put(uVar4);
  return;
}
