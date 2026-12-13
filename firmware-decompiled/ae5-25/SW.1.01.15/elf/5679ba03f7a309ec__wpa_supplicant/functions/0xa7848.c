// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000a7848
// 地址：0xa7848
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a7848(int *param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    memcpy(param_1 + 0xe,param_2,0xa8);
    iVar1 = FUN_000aa356(param_1);
    if (iVar1 == 0) {
      iVar1 = *param_1;
      uVar2 = FUN_00046020(param_1[0x13]);
      *(undefined1 *)(iVar1 + 8) = 1;
      *(undefined4 *)(iVar1 + 0x14) = uVar2;
      FUN_000a66b0(param_1,iVar1);
      *(undefined1 *)(iVar1 + 8) = 0;
      FUN_000a6fe8(param_1,iVar1);
      uVar2 = 0;
    }
    else {
      FUN_000204c8(5,"Could not generate WPA IE.");
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
