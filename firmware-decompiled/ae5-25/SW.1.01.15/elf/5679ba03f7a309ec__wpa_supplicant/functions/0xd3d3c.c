// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_000d3d3c
// 地址：0xd3d3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d3d3c(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *__ptr;
  undefined4 *puVar3;

  if ((param_1 != 0) && (param_2 != (undefined1 *)0x0)) {
    puVar2 = *(undefined4 **)(param_1 + 0x21c);
    puVar3 = (undefined4 *)0x0;
    while (__ptr = puVar2, __ptr != (undefined4 *)0x0) {
      iVar1 = memcmp(__ptr + 1,param_2,6);
      puVar2 = (undefined4 *)*__ptr;
      if (iVar1 == 0) {
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 **)(param_1 + 0x21c) = puVar2;
        }
        else {
          *puVar3 = puVar2;
        }
        FUN_000204c8(2,"Removed BSSID %02x:%02x:%02x:%02x:%02x:%02x from ignore list",*param_2,
                     param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
        free(__ptr);
        return 0;
      }
      puVar3 = __ptr;
    }
  }
  return 0xffffffff;
}
