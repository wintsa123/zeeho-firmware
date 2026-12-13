// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：testAndSetRelaxed<int>
// 地址：0x175ac
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* bool QBasicAtomicOps<4>::testAndSetRelaxed<int>(int&, int, int) */

bool QBasicAtomicOps<4>::testAndSetRelaxed<int>(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;

  do {
    ExclusiveAccess(param_1);
    uVar2 = *param_1 ^ param_2;
    bVar3 = uVar2 == 0;
    if (bVar3) {
      bVar1 = (bool)hasExclusiveAccess(param_1);
      uVar2 = 1;
      if (bVar1) {
        uVar2 = 0;
        *param_1 = param_3;
      }
    }
  } while (bVar3 && uVar2 == 1);
  return uVar2 == 0;
}
