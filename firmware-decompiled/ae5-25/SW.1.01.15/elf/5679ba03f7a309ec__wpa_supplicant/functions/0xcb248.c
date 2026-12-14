// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0004f114、FUN_000204c8、FUN_000cb1e8、FUN_000caca2、FUN_000c9adc，使用字符串 "Remove remaining child interface %s from pare…"，并访问全局量 LAB_000d21cc_1，根据条件分支处理。
// 名称：FUN_000cb248
// 地址：0xcb248
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cb248(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  void *pvVar6;

  puVar5 = (undefined4 *)*param_1;
  if ((void *)param_1[4] == param_1) {
    FUN_0004f114(param_1,0x10bf5a,param_3,(void *)param_1[4],param_4);
  }
  pvVar4 = (void *)*puVar5;
  while (pvVar4 != (void *)0x0) {
    if (*(void **)((int)pvVar4 + 0x14) == param_1) {
      *(undefined4 *)((int)pvVar4 + 0x14) = *(undefined4 *)((int)pvVar4 + 0x10);
    }
    if ((pvVar4 == param_1) || (*(undefined4 **)((int)pvVar4 + 0x10) != param_1)) {
      pvVar4 = *(void **)((int)pvVar4 + 0x18);
    }
    else {
      FUN_000204c8(2,"Remove remaining child interface %s from parent %s",(int)pvVar4 + 0x50,
                   param_1 + 0x14);
      pvVar6 = *(void **)((int)pvVar4 + 0x18);
      FUN_000cb1e8(puVar5,pvVar4,param_3);
      pvVar4 = pvVar6;
    }
  }
  param_1[0x3c] = 1;
  if (param_1[0x4a] != 0) {
    if (((*(code **)(param_1[0x6a] + 0x170) == (code *)0x0) ||
        (iVar1 = (**(code **)(param_1[0x6a] + 0x170))(), iVar1 == 0)) ||
       (*(int *)(param_1[0x33] + 0x350) != 0)) {
      FUN_000caca2(param_1,3);
      if (*(code **)(param_1[0x6a] + 0x20) != (code *)0x0) {
        (**(code **)(param_1[0x6a] + 0x20))(param_1[0x4a],0);
      }
      FUN_000c9adc(param_1,0);
    }
    else {
      FUN_00020a34(param_1,3,
                   "Do not deauthenticate as part of interface deinit since WoWLAN is enabled");
    }
  }
  FUN_000c5d38(param_1);
  param_1[0x7d] = 0;
  FUN_00042fb0(param_1[0x6c],0);
  FUN_00083cd4(param_1[0x6e],0);
  FUN_000eb9d8(param_1[7]);
  param_1[7] = 0;
  if (param_1[8] != 0) {
    FUN_000eb9d8();
    param_1[8] = 0;
  }
  if ((int *)param_1[0x33] != (int *)0x0) {
    for (piVar2 = *(int **)param_1[0x33]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      FUN_0001e05c(param_1,piVar2);
    }
  }
  free((void *)param_1[0x31]);
  param_1[0x31] = 0;
  free((void *)param_1[0x32]);
  param_1[0x32] = 0;
  free((void *)param_1[0x42]);
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  FUN_00043072(param_1[0x6c],0);
  FUN_00083e30(param_1[0x6e]);
  param_1[0x6e] = 0;
  FUN_00043bac(param_1[0x6c]);
  FUN_0003fbb4(param_1[0x6c]);
  FUN_00024e10(param_1);
  FUN_000439d8(param_1[0x6c]);
  param_1[0x6d] = 0;
  FUN_000436b8(param_1[0x6c]);
  param_1[0x6c] = 0;
  FUN_000d3dac(param_1);
  thunk_FUN_0001e9f0(param_1);
  FUN_000d58d0(param_1);
  FUN_000d58ac(param_1);
  FUN_000c9818(param_1);
  FUN_000257a0(0xcf5a1,param_1,0);
  FUN_000257a0(&LAB_000d21cc_1,param_1,0);
  FUN_000257a0(&LAB_000c9218_1,param_1,0);
  FUN_00072980(param_1);
  FUN_00020f40(param_1[0xd5]);
  param_1[0xd5] = 0;
  FUN_00048524(param_1[0xdd]);
  param_1[0xdd] = 0;
  FUN_000c2ac8(param_1);
  FUN_00085f74(param_1);
  FUN_0004dbb0(param_1);
  FUN_000c7cfc(param_1);
  FUN_000d58fc(param_1);
  free((void *)param_1[0x93]);
  param_1[0x93] = 0;
  free((void *)param_1[0x95]);
  param_1[0x95] = 0;
  free((void *)param_1[0x94]);
  param_1[0x94] = 0;
  free((void *)param_1[0x96]);
  param_1[0x96] = 0;
  FUN_000d7b72(param_1,7);
  if (param_1[1] != 0) {
    FUN_000ca8cc(param_1,"gas-query",0);
  }
  FUN_000c6f1c(param_1[0x344]);
  param_1[0x344] = 0;
  FUN_000c6546(param_1[0x345]);
  param_1[0x345] = 0;
  FUN_000c9a48(param_1);
  FUN_0007e16c(param_1);
  free((void *)param_1[0x4c]);
  param_1[0x4c] = 0;
  free((void *)param_1[0x4e]);
  param_1[0x4e] = 0;
  free((void *)param_1[0x50]);
  param_1[0x50] = 0;
  FUN_000d220c(param_1);
  param_1[0x35a] = 0;
  FUN_00020f40(param_1[0x35b]);
  param_1[0x35b] = 0;
  FUN_00020f40(param_1[0x35c]);
  param_1[0x35c] = 0;
  free((void *)param_1[0x65]);
  param_1[0x65] = 0;
  if ((param_1[0x4a] != 0) && (*(code **)(param_1[0x6a] + 0x264) != (code *)0x0)) {
    (**(code **)(param_1[0x6a] + 0x264))(param_1[0x4a],0);
  }
  FUN_00063972(param_1);
  puVar5 = param_1 + 0x369;
  do {
    FUN_00020f40(*puVar5);
    puVar3 = puVar5 + 1;
    *puVar5 = 0;
    puVar5 = puVar3;
  } while (puVar3 != param_1 + 0x378);
  FUN_00024658(param_1);
  param_1[0x5b] = 0;
  free((void *)param_1[0x5a]);
  param_1[0x5a] = 0;
  FUN_000c9a8c(param_1);
  FUN_00020f40(param_1[0x3d4]);
  param_1[0x3d4] = 0;
  FUN_00022338(param_1);
  FUN_000c9aac(param_1);
  FUN_00020f40(param_1[0x3df]);
  param_1[0x3df] = 0;
  FUN_0003cc9c(param_1);
  FUN_00030134(param_1[0x3e1]);
  param_1[0x3e1] = 0;
  FUN_00023bf8(param_1);
  FUN_00023c44(param_1);
  FUN_00052558(param_1);
  FUN_000bafb4(param_1);
  pvVar4 = (void *)param_1[1];
  if (pvVar4 != (void *)0x0) {
    FUN_000204c8(2,"Remove interface %s from radio %s",param_1 + 0x14,pvVar4);
    iVar1 = param_1[2];
    piVar2 = (int *)param_1[3];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_000ca8cc(param_1,0);
    iVar1 = *(int *)((int)pvVar4 + 0x18);
    if (param_1 == *(void **)((int)pvVar4 + 0x10)) {
      *(undefined4 *)((int)pvVar4 + 0x10) = 0;
    }
    param_1[1] = 0;
    if (iVar1 == (int)pvVar4 + 0x18) {
      FUN_000204c8(2,"Remove radio %s",pvVar4);
      FUN_000257a0(0xca955,pvVar4,0);
      free(pvVar4);
    }
  }
  if ((param_1[0x4a] != 0) && (*(code **)(param_1[0x6a] + 0x18) != (code *)0x0)) {
    (**(code **)(param_1[0x6a] + 0x18))();
  }
  if (param_2 != 0) {
    FUN_0001df6a(param_1);
  }
  if (param_3 != 0) {
    FUN_00020a34(param_1,3,"CTRL-EVENT-TERMINATING ");
  }
  FUN_000c01e0(param_1,param_1[0x6f]);
  param_1[0x6f] = 0;
  if (param_1[0x33] != 0) {
    FUN_0001d9da();
  }
  free((void *)param_1[0xb1]);
  free((void *)param_1[0xb3]);
  free(param_1);
  return;
}
