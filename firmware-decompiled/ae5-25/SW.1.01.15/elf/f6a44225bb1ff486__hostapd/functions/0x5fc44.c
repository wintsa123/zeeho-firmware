// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_0005fc44
// 地址：0x5fc44
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005fc44(int param_1,void *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 != 0) {
    for (puVar2 = *(undefined4 **)(param_1 + 4); puVar2 != (undefined4 *)(param_1 + 4);
        puVar2 = (undefined4 *)*puVar2) {
      if ((puVar2[0x2a] == 0) && (iVar1 = memcmp(puVar2 + 0x34,param_2,0x20), iVar1 == 0)) {
        return puVar2;
      }
    }
  }
  return (undefined4 *)0x0;
}
