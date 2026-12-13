// 功能：功能未能确认；函数体调用了 FUN_000204c8。
// 名称：FUN_00075bf0
// 地址：0x75bf0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075bf0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    FUN_000204c8(2,"WPS: Credential did not include MAC Address");
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000204c8(2,"WPS: MAC Address %02x:%02x:%02x:%02x:%02x:%02x",*(undefined1 *)param_2,
                 *(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
                 *(undefined1 *)((int)param_2 + 3),*(undefined1 *)(param_2 + 1),
                 *(undefined1 *)((int)param_2 + 5));
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x70) = *param_2;
    *(undefined2 *)(param_1 + 0x74) = *(undefined2 *)(param_2 + 1);
  }
  return uVar1;
}
