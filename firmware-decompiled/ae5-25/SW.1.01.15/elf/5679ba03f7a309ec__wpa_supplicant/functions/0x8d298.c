// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00093398、FUN_000204c8、memset、FUN_00025314，使用字符串 "%s: Failed to find user"，并访问全局量 LAB_0008d32c，根据条件分支处理。
// 名称：FUN_0008d298
// 地址：0x8d298
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008d298(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  int iVar5;
  void *in_stack_00000000;

  iVar2 = FUN_00093398();
  if (iVar2 == 0) {
LAB_0008d32c:
    FUN_000204c8(2,"%s: Failed to find user","ieee802_1x_get_eap_user");
    uVar4 = 0xffffffff;
  }
  else {
    memset(in_stack_00000000,0,0x6c);
    iVar5 = 0;
    *(undefined4 *)((int)in_stack_00000000 + 0x54) = in_r3;
    iVar3 = iVar2;
    do {
      *(undefined4 *)((int)in_stack_00000000 + iVar5 * 8) = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)((int)in_stack_00000000 + iVar5 * 8 + 4) = *(undefined4 *)(iVar3 + 0x10);
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 8;
    } while (iVar5 != 8);
    if (*(int *)(iVar2 + 0x4c) != 0) {
      iVar3 = FUN_00025314(*(int *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x50));
      *(int *)((int)in_stack_00000000 + 0x40) = iVar3;
      if (iVar3 == 0) goto LAB_0008d32c;
      iVar3 = *(int *)(iVar2 + 0x54);
      *(undefined4 *)((int)in_stack_00000000 + 0x44) = *(undefined4 *)(iVar2 + 0x50);
      *(uint *)((int)in_stack_00000000 + 0x48) = (*(byte *)(iVar2 + 100) & 3) >> 1;
      if ((iVar3 != 0) && (*(int *)(iVar2 + 0x58) != 0)) {
        iVar3 = FUN_00025314();
        *(int *)((int)in_stack_00000000 + 0x4c) = iVar3;
        if (iVar3 == 0) goto LAB_0008d32c;
        *(undefined4 *)((int)in_stack_00000000 + 0x50) = *(undefined4 *)(iVar2 + 0x58);
      }
    }
    uVar4 = 0;
    *(undefined4 *)((int)in_stack_00000000 + 0x58) = *(undefined4 *)(iVar2 + 0x60);
    bVar1 = *(byte *)(iVar2 + 100);
    *(undefined4 *)((int)in_stack_00000000 + 0x60) = *(undefined4 *)(iVar2 + 0x68);
    *(byte *)((int)in_stack_00000000 + 0x5c) =
         (byte)((*(byte *)(iVar2 + 100) & 7) >> 2) | (byte)(((bVar1 & 0xf) >> 3) << 1) |
         *(byte *)((int)in_stack_00000000 + 0x5c) & 0xfc;
  }
  return uVar4;
}
