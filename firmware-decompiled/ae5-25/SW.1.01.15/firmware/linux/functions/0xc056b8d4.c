// 功能：功能未能确认；可见对 __kmalloc、vmalloc 的调用。
// 名称：gckOS_AllocateMemory
// 地址：0xc056b8d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_AllocateMemory(int param_1,uint param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_2 == 0 || param_3 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 < 0x1001) {
    iVar2 = __kmalloc(param_2,0x24002c0,param_3,param_4,param_4);
  }
  else {
    iVar2 = vmalloc(param_2);
  }
  if (iVar2 == 0) {
    return 0xfffffffd;
  }
  piVar3 = (int *)(param_1 + 0x4c);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  *param_3 = iVar2;
  return 0;
}
