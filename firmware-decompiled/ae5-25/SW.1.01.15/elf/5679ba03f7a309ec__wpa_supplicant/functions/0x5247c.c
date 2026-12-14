// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048d20、FUN_00020a34、FUN_0004f620、FUN_00020b58、FUN_000256e6，使用字符串 "P2P: Could not determine whether 4-way handsh…"，并访问全局量 LAB_000524b4，根据条件分支处理。
// 名称：FUN_0005247c
// 地址：0x5247c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005247c(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;

  iVar1 = *(int *)(param_1 + 0xf4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x2b8) == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0xc74);
  if ((iVar3 == 0) || (iVar3 != iVar1)) {
    *(int *)(param_1 + 0xc74) = iVar1;
    return 0;
  }
  iVar1 = FUN_00048d20(param_1,&local_18,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14)
                      );
  if (iVar1 < 1) {
    pcVar2 = "P2P: Could not determine whether 4-way handshake failures were for a persistent group"
    ;
  }
  else {
    FUN_00020a34(param_1,2,
                 "P2P: Two 4-way handshake failures for a P2P group - go_dev_addr=%02x:%02x:%02x:%02x:%02x:%02x"
                 ,local_18,local_17,local_16,local_15,local_14,local_13);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    iVar1 = FUN_0004f620(uVar4,&local_18,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14)
                        );
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x230) == 0)) {
      FUN_00020b58(uVar4,3,"P2P-PERSISTENT-PSK-FAIL id=%d",*(undefined4 *)(iVar1 + 8));
      goto LAB_000524b4;
    }
    pcVar2 = "P2P: No matching persistent group stored";
  }
  FUN_00020a34(param_1,2,pcVar2);
LAB_000524b4:
  *(undefined4 *)(param_1 + 0xc74) = 0;
  FUN_000256e6(0,0,&LAB_000497a8_1,param_1,0);
  return 1;
}
