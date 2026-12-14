// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_000eb760、FUN_000204c8、processing、FUN_000252ba，使用字符串 "RSN: starting pre-authentication with %02x:%0…"，并访问全局量 LAB_00043a94，根据条件分支处理。
// 名称：FUN_00043a00
// 地址：0x43a00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00043a00(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *__ptr;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (*(int *)(param_1 + 0x3e0) != 0) {
    return 0xffffffff;
  }
  FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
               "RSN: starting pre-authentication with %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
               *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
  iVar1 = FUN_000eb760(*(undefined4 *)(param_1 + 0x454),param_1 + 0x44d,0x88c7,0x438c5,param_1,0);
  *(int *)(param_1 + 0x3cc) = iVar1;
  if (iVar1 == 0) {
    FUN_000204c8(4,"RSN: Failed to initialize L2 packet processing for pre-authentication");
    return 0xfffffffe;
  }
  if (*(int *)(param_1 + 0x458) != 0) {
    iVar1 = FUN_000eb760(*(int *)(param_1 + 0x458),param_1 + 0x44d,0x88c7,0x438c5,param_1,0);
    *(int *)(param_1 + 0x3d0) = iVar1;
    if (iVar1 == 0) {
      FUN_000204c8(4,
                   "RSN: Failed to initialize L2 packet processing (bridge) for pre-authentication")
      ;
      uVar3 = 0xfffffffe;
      goto LAB_00043a94;
    }
  }
  __ptr = (undefined4 *)FUN_000252ba(0x68);
  if (__ptr == (undefined4 *)0x0) {
    FUN_000204c8(4,"Failed to allocate EAPOL context.");
    uVar3 = 0xfffffffc;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x3e4);
    uVar3 = *puVar2;
    __ptr[1] = 1;
    *__ptr = uVar3;
    __ptr[4] = uVar3;
    __ptr[2] = &LAB_00043dac_1;
    __ptr[3] = param_1;
    uVar3 = *(undefined4 *)(param_1 + 1000);
    __ptr[6] = param_1;
    __ptr[5] = uVar3;
    __ptr[8] = 0x43975;
    uVar3 = puVar2[0x10];
    __ptr[10] = puVar2[0xf];
    __ptr[0xb] = uVar3;
    iVar1 = FUN_00083d9c();
    *(int *)(param_1 + 0x3e0) = iVar1;
    if (iVar1 != 0) {
      local_2c = *(undefined4 *)(param_1 + 0x3ec);
      local_34 = 0;
      uStack_30 = 0;
      local_28 = *(undefined4 *)(param_1 + 0x3fc);
      local_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_00083b80(iVar1,param_3,&local_34);
      FUN_00083744(*(undefined4 *)(param_1 + 0x3e0),0xffffffff,0xffffffff,5,6);
      *(undefined4 *)(param_1 + 0x3d8) = *param_2;
      *(undefined2 *)(param_1 + 0x3dc) = *(undefined2 *)(param_2 + 1);
      FUN_00083afc(*(undefined4 *)(param_1 + 0x3e0),1);
      FUN_00083ac6(*(undefined4 *)(param_1 + 0x3e0),1);
      FUN_000256e6(*(undefined4 *)(param_1 + 0x46c),0,0x43d61,param_1,0);
      return 0;
    }
    uVar3 = 0xfffffffd;
    free(__ptr);
    FUN_000204c8(4,"RSN: Failed to initialize EAPOL state machines for pre-authentication");
  }
LAB_00043a94:
  if (*(int *)(param_1 + 0x3d0) != 0) {
    FUN_000eb9d8();
    *(undefined4 *)(param_1 + 0x3d0) = 0;
  }
  FUN_000eb9d8(*(undefined4 *)(param_1 + 0x3cc));
  *(undefined4 *)(param_1 + 0x3cc) = 0;
  return uVar3;
}
