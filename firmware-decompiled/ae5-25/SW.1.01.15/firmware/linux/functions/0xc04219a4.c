// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x14 处的操作。
// 名称：devm_resource_release
// 地址：0xc04219a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_resource_release(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar1 = *param_2;
  iVar3 = *(int *)(*(int *)(iVar1 + 0x14) + 0x1c);
  if (iVar3 == 0) {
    return;
  }
  if (iVar1 == iVar3) {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x1c);
  }
  else {
    do {
      iVar4 = iVar3;
      iVar3 = *(int *)(iVar4 + 0x18);
      if (iVar3 == 0) {
        return;
      }
    } while (iVar1 != iVar3);
    puVar2 = (undefined4 *)(iVar4 + 0x18);
  }
  *puVar2 = *(undefined4 *)(iVar3 + 0x18);
  *(undefined4 *)(iVar1 + 0x14) = 0;
  return;
}
