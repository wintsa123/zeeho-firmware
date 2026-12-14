// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、memcmp，使用字符串 "WPS: No appropriate PSK in wpa_psk_file"，并访问全局量 LAB_0009fa10，根据条件分支处理。
// 名称：FUN_0009f9ae
// 地址：0x9f9ae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f9ae(int param_1,void *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  piVar3 = *(int **)(*(int *)(param_1 + 8) + 0x120);
  do {
    if (piVar3 == (int *)0x0) {
      if (iVar4 == 0) {
        *param_3 = 0;
        FUN_000204c8(2,"WPS: No appropriate PSK in wpa_psk_file");
        uVar2 = 0;
      }
      else {
        *param_3 = iVar4;
LAB_0009fa10:
        uVar2 = 1;
      }
      return uVar2;
    }
    if (piVar3[10] != 0) {
      if ((iVar4 == 0) &&
         (((((*(char *)(piVar3 + 0x13) == '\0' && *(char *)((int)piVar3 + 0x4d) == '\0') &&
            *(char *)((int)piVar3 + 0x4e) == '\0') && *(char *)((int)piVar3 + 0x4f) == '\0') &&
          *(char *)(piVar3 + 0x14) == '\0') && *(char *)((int)piVar3 + 0x51) == '\0')) {
        iVar4 = (int)(piVar3 + 0xb);
      }
      if ((param_2 != (void *)0x0) && (iVar1 = memcmp(param_2,piVar3 + 0x13,6), iVar1 == 0)) {
        *param_3 = (int)(piVar3 + 0xb);
        goto LAB_0009fa10;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
