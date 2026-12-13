// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：fib6_age
// 地址：0xc06a7100
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib6_age(int param_1,int *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  uVar4 = *(uint *)(param_1 + 0x90);
  if (((int)(uVar4 << 9) < 0) && (*(int *)(param_1 + 0x18) != 0)) {
    if (*(int *)(param_1 + 0x18) + 30000 < 0) {
      return 0xffffffff;
    }
  }
  else {
    if ((uVar4 & 0x1000000) == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x40) == 0) && (-1 < (-30000 - *(int *)(param_1 + 0x48)) - *param_2)) {
      return 0xffffffff;
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar4 = (**(code **)(*(int *)(param_1 + 0x10) + 0x38))(param_1,0,param_1 + 0x5c);
      if (uVar4 == 0 || 0xfffff000 < uVar4) {
        return 0xffffffff;
      }
      bVar1 = *(byte *)(uVar4 + 0x48);
      piVar5 = (int *)(uVar4 + 0x14);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        neigh_destroy();
      }
      if (-1 < (int)((uint)bVar1 << 0x18)) {
        return 0xffffffff;
      }
    }
  }
  param_2[1] = param_2[1] + 1;
  return 0;
}
