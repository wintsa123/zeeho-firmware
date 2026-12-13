// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_0006da58
// 地址：0x6da58
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006da58(undefined4 *param_1,void *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_1 != (undefined4 *)0x0) {
    bVar1 = false;
    puVar3 = (undefined4 *)*param_1;
    puVar4 = *(undefined4 **)*param_1;
    while (puVar3 != param_1) {
      if (((param_2 == (void *)0x0) || (iVar2 = memcmp(puVar3 + 0x4b,param_2,6), iVar2 == 0)) &&
         ((param_3 == 1 || (puVar3[0x4a] == param_3)))) {
        bVar1 = true;
        FUN_000337a0(2,"Flush PTKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
                     *(undefined1 *)(puVar3 + 0x4b),*(undefined1 *)((int)puVar3 + 0x12d),
                     *(undefined1 *)((int)puVar3 + 0x12e),*(undefined1 *)((int)puVar3 + 0x12f),
                     *(undefined1 *)(puVar3 + 0x4c),*(undefined1 *)((int)puVar3 + 0x131));
        FUN_0006d7ec(param_1 + 2,puVar3);
      }
      puVar3 = puVar4;
      puVar4 = (undefined4 *)*puVar4;
    }
    if (bVar1) {
      FUN_0006d7a4(puVar3);
      return;
    }
  }
  return;
}
