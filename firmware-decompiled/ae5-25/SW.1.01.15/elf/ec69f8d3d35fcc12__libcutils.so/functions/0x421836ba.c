// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：android_atomic_cas
// 地址：0x421836ba
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

bool android_atomic_cas(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  do {
    ExclusiveAccess(param_3);
    iVar3 = *param_3;
    bVar2 = false;
    if (iVar3 == param_1) {
      bVar1 = (bool)hasExclusiveAccess(param_3);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *param_3 = param_2;
      }
    }
  } while (bVar2);
  return param_1 != iVar3;
}
