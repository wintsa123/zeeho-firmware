// 功能：功能未能确认；可见对 string、strlen 的调用。
// 名称：bdev_name.constprop.0
// 地址：0xc0535b48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 *
bdev_name_constprop_0
          (undefined4 param_1,undefined1 *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 *puVar1;
  size_t sVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  char *__s;

  iVar4 = *(int *)(param_3 + 0x48);
  __s = (char *)(iVar4 + 0xc);
  puVar1 = (undefined1 *)string(param_1,param_2,__s,param_4,param_5);
  iVar5 = *(int *)(*(int *)(param_3 + 0x3c) + 0x168);
  if (iVar5 != 0) {
    sVar2 = strlen(__s);
    puVar3 = puVar1;
    if ((*(byte *)(iVar4 + sVar2 + 0xb) - 0x30 < 10) && (puVar3 = puVar1 + 1, puVar1 < param_2)) {
      *puVar1 = 0x70;
      iVar5 = *(int *)(*(int *)(param_3 + 0x3c) + 0x168);
    }
    puVar1 = (undefined1 *)number(puVar3,param_2,iVar5,iVar5 >> 0x1f,param_4,param_5);
  }
  return puVar1;
}
