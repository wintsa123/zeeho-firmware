// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x40 处的操作。
// 名称：FUN_0002a61e
// 地址：0x2a61e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a61e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;

  iVar1 = FUN_000ab3b6(param_2,0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    pcVar4 = "SAE: Reject unsuitable group %d";
  }
  else {
    FUN_0002a5f4(param_1);
    iVar1 = FUN_000252ba(0xa4);
    *(int *)(param_1 + 0x4c) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_000b16fc(param_2);
    *(int *)(iVar1 + 100) = iVar2;
    if (iVar2 != 0) {
      FUN_000204c8(2,"SAE: Selecting supported ECC group %d",param_2);
      uVar3 = *(undefined4 *)(iVar1 + 100);
      *(undefined4 *)(param_1 + 0x40) = param_2;
      uVar3 = FUN_000b17a2(uVar3);
      *(undefined4 *)(iVar1 + 0x68) = uVar3;
      uVar3 = FUN_000b17d0(*(undefined4 *)(iVar1 + 100));
      *(undefined4 *)(iVar1 + 0x74) = uVar3;
      uVar3 = FUN_000b17bc(*(undefined4 *)(iVar1 + 100));
      *(undefined4 *)(iVar1 + 0x6c) = uVar3;
      iVar2 = FUN_000b17d4(*(undefined4 *)(iVar1 + 100));
LAB_0002a682:
      *(int *)(iVar1 + 0x78) = iVar2;
      return 0;
    }
    iVar2 = FUN_000b3bfc(param_2);
    *(int *)(iVar1 + 0x70) = iVar2;
    if (iVar2 != 0) {
      FUN_000204c8(2,"SAE: Selecting supported FFC group %d",param_2);
      iVar5 = *(int *)(iVar1 + 0x70);
      *(undefined4 *)(param_1 + 0x40) = param_2;
      iVar2 = *(int *)(iVar5 + 0x10);
      *(int *)(iVar1 + 0x68) = iVar2;
      if (iVar2 < 0x201) {
        iVar2 = FUN_000b1394(*(undefined4 *)(iVar5 + 0xc));
        *(int *)(iVar1 + 0x7c) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar1 + 0x74) = iVar2;
          uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x70) + 0x14);
          *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(*(int *)(iVar1 + 0x70) + 0x18);
          iVar2 = FUN_000b1394(uVar3);
          *(int *)(iVar1 + 0x80) = iVar2;
          if (iVar2 != 0) goto LAB_0002a682;
        }
      }
      FUN_0002a5f4(param_1);
      return 0xffffffff;
    }
    pcVar4 = "SAE: Group %d not supported by the crypto library";
  }
  FUN_000204c8(2,pcVar4,param_2);
  return 0xffffffff;
}
