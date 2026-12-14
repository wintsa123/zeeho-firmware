// 功能：打开 loop 块设备时增加 lo_refcnt，设备引用不存在则返回 -ENXIO。
// 名称：lo_open
// 地址：0xc0591808
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lo_open(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  mutex_lock(&DAT_c0821e9c);
  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x210);
  if (iVar3 == 0) {
    uVar4 = 0xfffffffa;
  }
  else {
    piVar2 = (int *)(iVar3 + 4);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    uVar4 = 0;
  }
  mutex_unlock(&DAT_c0821e9c);
  return uVar4;
}
