// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_000a84b4
// 地址：0xa84b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a84b4(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_1 + 2;
  *(undefined1 *)((int)param_1 + 0x212) = 0;
  memset(param_1 + 0x3d,0,0x11c);
  FUN_000a712a(*param_1,puVar2,param_1[0xa6]);
  iVar1 = FUN_000a63d8(*param_1,0,0,puVar2,0,0,0,0x20);
  if (iVar1 != 0) {
    FUN_000204c8(2,"RSN: PTK removal from the driver failed");
  }
  if (*(char *)((int)param_1 + 0x211) != '\0') {
    iVar1 = FUN_000a63d8(*param_1,0,0,puVar2,1,0,0,0x20);
    if (iVar1 != 0) {
      FUN_000204c8(2,"RSN: PTK Key ID 1 removal from the driver failed");
    }
  }
  *(undefined1 *)((int)param_1 + 0x213) = 0;
  FUN_000257a0(&LAB_000a9524_1,*param_1,param_1);
  return;
}
