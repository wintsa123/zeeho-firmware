// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14 处的操作。
// 名称：release_resource
// 地址：0xc042182c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 release_resource(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c);
  if (iVar2 == 0) {
    return 0xffffffea;
  }
  if (param_1 == iVar2) {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x1c);
  }
  else {
    do {
      iVar3 = iVar2;
      iVar2 = *(int *)(iVar3 + 0x18);
      if (iVar2 == 0) {
        return 0xffffffea;
      }
    } while (param_1 != iVar2);
    puVar1 = (undefined4 *)(iVar3 + 0x18);
  }
  *puVar1 = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return 0;
}
