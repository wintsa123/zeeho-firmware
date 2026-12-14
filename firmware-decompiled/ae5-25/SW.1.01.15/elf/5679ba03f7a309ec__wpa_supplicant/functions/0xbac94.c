// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_000d7ca0、FUN_000ccbc0、FUN_0004f114、FUN_0004ef0c，使用字符串 "Flush all wpa_supplicant state"，并访问全局量 LAB_000d21cc_1，根据条件分支处理。
// 名称：FUN_000bac94
// 地址：0xbac94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000bac94(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(*param_1 + 100);
  if (*(int **)(*param_1 + 100) == (int *)0x0) {
    piVar4 = param_1;
  }
  FUN_00020a34(param_1,2,"Flush all wpa_supplicant state");
  iVar1 = FUN_000d7ca0(param_1);
  if (iVar1 == 0) {
    *(byte *)((int)param_1 + 0xd82) = *(byte *)((int)param_1 + 0xd82) | 0x80;
  }
  if (3 < (uint)param_1[0x70]) {
    FUN_000ccbc0(param_1,0);
  }
  FUN_0004f114(piVar4,0x10bf5a);
  FUN_0004ef0c(piVar4);
  FUN_000b4f04(piVar4);
  FUN_00053a04(piVar4);
  iVar1 = *piVar4;
  *(undefined4 *)(iVar1 + 0x90) = 0;
  *(byte *)(iVar1 + 0xb4) = *(byte *)(iVar1 + 0xb4) & 0xfe;
  *(undefined4 *)(piVar4[0x33] + 0xcc) = 0;
  *(byte *)(piVar4 + 0x315) = *(byte *)(piVar4 + 0x315) & 0xfb;
  free(*(void **)(iVar1 + 0xa8));
  iVar1 = *piVar4;
  *(undefined4 *)(iVar1 + 0xa8) = 0;
  *(undefined4 *)(iVar1 + 0xac) = 0;
  *(undefined4 *)(iVar1 + 0xb8) = 0;
  *(byte *)(iVar1 + 0xb4) = *(byte *)(iVar1 + 0xb4) & 0xf7;
  param_1[0x33f] = 0;
  FUN_0007265e(param_1);
  FUN_000787b8(*(undefined4 *)(param_1[0xce] + 4));
  param_1[0x33c] = 0;
  param_1[0x33d] = 0;
  FUN_0003cc9c(param_1);
  param_1[0x3fc] = 0;
  param_1[0x3fd] = 0;
  param_1[0x3fe] = 0;
  param_1[0x3ff] = 0;
  param_1[0x400] = 0;
  FUN_0003b8d0(param_1);
  param_1[0x40c] = 0;
  FUN_000b452e(param_1,5,0);
  FUN_0003fcf4(param_1[0x6c],1);
  FUN_000257a0(0xcf5a1,param_1,0);
  FUN_000cf5a0(param_1,0);
  param_1[0x35] = 0;
  *(byte *)((int)param_1 + 0xd82) = *(byte *)((int)param_1 + 0xd82) & 0x9e;
  param_1[0x45] = 0;
  free((void *)param_1[0x4e]);
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  free((void *)param_1[0x50]);
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  pcVar2 = *(code **)(param_1[0x6a] + 0x1ac);
  param_1[0x88] = 0;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1[0x4a],0);
  }
  FUN_000d3dac(param_1);
  FUN_000b6d6c(param_1,"all");
  FUN_000b5d64(param_1,"all");
  FUN_0001d9c2(param_1[0x33]);
  iVar3 = param_1[0x33];
  iVar1 = param_1[0x6c];
  *(undefined4 *)(iVar3 + 600) = 0;
  *(undefined4 *)(iVar3 + 0x27c) = 0;
  FUN_000437ca(iVar1,0);
  FUN_00043bac(param_1[0x6c]);
  FUN_0004307a(param_1[0x6c],0,0xa8c0);
  FUN_0004307a(param_1[0x6c],1,0x46);
  FUN_0004307a(param_1[0x6c],2,0x3c);
  FUN_00083c7c(param_1[0x6e],0);
  FUN_000ca8cc(param_1,0,1);
  param_1[0x53] = 0;
  *(byte *)((int)param_1 + 0xd82) = *(byte *)((int)param_1 + 0xd82) & 0xef;
  FUN_000637d0(param_1);
  FUN_000627fc(param_1,0,0);
  param_1[0x3c] = 0;
  *(byte *)((int)param_1 + 0xd82) = *(byte *)((int)param_1 + 0xd82) & 0xf9;
  free((void *)param_1[0x93]);
  param_1[0x93] = 0;
  *(byte *)((int)param_1 + 0x2c2) = *(byte *)((int)param_1 + 0x2c2) & 0xfe;
  param_1[0xaf] = 0;
  *(undefined2 *)(param_1 + 0xb0) = 0;
  free((void *)param_1[0x94]);
  param_1[0x94] = 0;
  memset(param_1 + 0x419,0,0x48);
  FUN_0001e9f0(param_1);
  piVar4 = (int *)param_1[0x5e];
  if (param_1 + 0x5e != piVar4) {
    iVar1 = 0;
    do {
      piVar4 = (int *)*piVar4;
      iVar1 = iVar1 + 1;
    } while (param_1 + 0x5e != piVar4);
    FUN_000204c8(2,
                 "BSS table not empty after flush: %u entries, current_bss=%p bssid=%02x:%02x:%02x:%02x:%02x:%02x pending_bssid=%02x:%02x:%02x:%02x:%02x:%02x"
                 ,iVar1,param_1[0x3f],(char)param_1[0x37],*(undefined1 *)((int)param_1 + 0xdd),
                 *(undefined1 *)((int)param_1 + 0xde),*(undefined1 *)((int)param_1 + 0xdf),
                 (char)param_1[0x38],*(undefined1 *)((int)param_1 + 0xe1),
                 *(undefined1 *)((int)param_1 + 0xe2),*(undefined1 *)((int)param_1 + 0xe3),
                 (char)param_1[0x39],*(undefined1 *)((int)param_1 + 0xe5),
                 *(undefined1 *)((int)param_1 + 0xe6),*(undefined1 *)((int)param_1 + 0xe7));
  }
  FUN_000257a0(&LAB_000d21cc_1,param_1,0);
  param_1[0x275] = 0;
  *(byte *)((int)param_1 + 0x366) = *(byte *)((int)param_1 + 0x366) & 0xdf;
  param_1[0x26e] = 0;
  FUN_00020f40(param_1[0x3df]);
  param_1[0x3df] = 0;
  FUN_000d220e(param_1,0);
  FUN_000c9a8c(param_1);
  memset(param_1 + 0x419,0,0x48);
  if (((int)((uint)*(byte *)((int)param_1 + 0x366) << 0x1c) < 0) &&
     (*(int *)(param_1[0x33] + 0x2cc) == 0)) {
    FUN_000ca65a(param_1);
    return;
  }
  return;
}
