// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// 名称：FUN_0003a9a6
// 地址：0x3a9a6
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a9a6(int *param_1,int param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = param_1[3];
  if (uVar2 <= (uint)param_1[4]) {
    if (((uVar2 & 0x60000000) != 0) ||
       (pvVar1 = realloc((void *)param_1[2],uVar2 << 3), pvVar1 == (void *)0x0)) {
      return 0xffffffff;
    }
    param_1[2] = (int)pvVar1;
    param_1[3] = uVar2 << 1;
  }
  iVar3 = *(int *)(*param_1 + 8);
  iVar4 = param_1[4];
  param_1[4] = iVar4 + 1;
  *(int *)(param_1[2] + iVar4 * 4) = param_2 - iVar3;
  return 0;
}
