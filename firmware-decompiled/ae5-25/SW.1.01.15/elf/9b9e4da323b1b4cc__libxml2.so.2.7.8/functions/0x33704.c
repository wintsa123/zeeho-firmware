// 功能：功能未能确认；可见对 xmlErrMemory 的调用。
// 名称：FUN_00033704
// 地址：0x33704
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00033704(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xf0);
  if (iVar1 <= *(int *)(param_1 + 0xec)) {
    *(int *)(param_1 + 0xf0) = iVar1 << 1;
    iVar1 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0xf4),iVar1 << 3,0x230,xmlRealloc,param_4);
    if (iVar1 == 0) {
      xmlErrMemory(param_1,0);
      *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) / 2;
      return -1;
    }
    *(int *)(param_1 + 0xf4) = iVar1;
  }
  iVar2 = *(int *)(param_1 + 0xf4);
  *(undefined4 *)(iVar2 + *(int *)(param_1 + 0xec) * 4) = param_2;
  iVar1 = *(int *)(param_1 + 0xec);
  *(int *)(param_1 + 0xe8) = iVar2 + iVar1 * 4;
  *(int *)(param_1 + 0xec) = iVar1 + 1;
  return iVar1;
}
