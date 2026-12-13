// 功能：功能未能确认；可见对 xmlErrMemory 的调用。
// 名称：FUN_00036a30
// 地址：0x36a30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00036a30(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xec);
  iVar2 = *(int *)(param_1 + 0xf0);
  if (iVar1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0xf4);
  }
  else {
    *(int *)(param_1 + 0xf0) = iVar2 << 1;
    iVar2 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0xf4),iVar2 << 3);
    if (iVar2 == 0) {
      xmlErrMemory(param_1,0);
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) / 2;
      return -1;
    }
    iVar1 = *(int *)(param_1 + 0xec);
    *(int *)(param_1 + 0xf4) = iVar2;
  }
  *(undefined4 *)(iVar2 + iVar1 * 4) = param_2;
  iVar1 = *(int *)(param_1 + 0xec);
  *(int *)(param_1 + 0xec) = iVar1 + 1;
  *(int *)(param_1 + 0xe8) = iVar2 + iVar1 * 4;
  return iVar1;
}
