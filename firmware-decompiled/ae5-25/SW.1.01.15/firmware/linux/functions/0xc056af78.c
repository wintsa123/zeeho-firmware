// 功能：功能未能确认；检查条件 param_2 == 4。
// 名称：gckKERNEL_GetVideoMemoryPool
// 地址：0xc056af78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckKERNEL_GetVideoMemoryPool(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (param_2 == 4) {
    iVar2 = *(int *)(iVar2 + 0x38);
  }
  else if (param_2 == 6) {
    iVar2 = *(int *)(iVar2 + 0x3c);
  }
  else {
    if (param_2 != 3) {
      *param_3 = 0;
      return 0xfffffffd;
    }
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  *param_3 = iVar2;
  if (iVar2 == 0) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
