// 功能：功能未能确认；可见对 __inet6_lookup_established、inet6_lookup_listener 的调用。
// 名称：inet6_lookup
// 地址：0xc06bfde8
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet6_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined2 param_6,undefined4 param_7,ushort param_8,
                undefined4 param_9)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  ushort uVar6;

  uVar6 = param_8 << 8 | param_8 >> 8;
  iVar2 = __inet6_lookup_established(param_1,param_2,param_5,param_6,param_7,uVar6,param_9);
  if ((iVar2 == 0) &&
     (iVar3 = inet6_lookup_listener
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,uVar6,param_9),
     iVar3 != 0)) {
    piVar5 = (int *)(iVar3 + 100);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      if (iVar4 == 0) goto LAB_c06bfe68;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + 1;
LAB_c06bfe68:
    if (iVar4 != 0) {
      return iVar3;
    }
  }
  return iVar2;
}
