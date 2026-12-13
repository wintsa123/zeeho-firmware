// 功能：功能未能确认；可见将 param_2 写入 iVar2 偏移 4 处的操作。
// 名称：FUN_000bd670
// 地址：0xbd670
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000bd670(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < *(int *)(param_1 + 8)) {
    iVar3 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar3 = (*xmlRealloc)(*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 8) << 5,0x2e8,xmlRealloc
                          ,param_4);
    if (iVar3 == 0) {
      return -1;
    }
    iVar1 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 0xc) = iVar3;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) << 1;
  }
  *(int *)(param_1 + 4) = iVar1 + 1;
  iVar2 = iVar3 + iVar1 * 0x10;
  *(undefined4 *)(iVar3 + iVar1 * 0x10) = param_5;
  *(undefined4 *)(iVar2 + 4) = param_2;
  *(undefined4 *)(iVar2 + 8) = param_3;
  *(undefined4 *)(iVar2 + 0xc) = param_4;
  return iVar1;
}
