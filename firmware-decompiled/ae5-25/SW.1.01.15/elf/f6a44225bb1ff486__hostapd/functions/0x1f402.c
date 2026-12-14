// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 free、FUN_000337a0、s、FUN_0003dc64、FUN_00021c92，使用字符串 "%s: Interface %s wasn\'t started"，并访问全局量 DAT_000889a4，根据条件分支处理。
// 名称：FUN_0001f402
// 地址：0x1f402
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f402(int param_1)

{
  int iVar1;
  int *__ptr;
  undefined *puVar2;
  int *piVar3;

  free(*(void **)(param_1 + 0x5ac));
  *(undefined4 *)(param_1 + 0x5ac) = 0;
  *(undefined4 *)(param_1 + 0x5b0) = 0;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x10) << 0x1f)) {
    puVar2 = *(undefined **)(param_1 + 8);
    if (puVar2 == (undefined *)0x0) {
      puVar2 = &DAT_000889a4;
    }
    FUN_000337a0(5,"%s: Interface %s wasn\'t started","hostapd_free_hapd_data",puVar2);
    return;
  }
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfe;
  *(undefined4 *)(param_1 + 0x5a0) = 0;
  FUN_000337a0(2,"%s(%s)","hostapd_free_hapd_data",*(undefined4 *)(param_1 + 8));
  FUN_0003dc64(param_1);
  FUN_00021c92(param_1);
  FUN_0003ddf8(param_1);
  FUN_00027be8(param_1);
  FUN_0003cac4(*(undefined4 *)(param_1 + 0x530));
  *(undefined4 *)(param_1 + 0x530) = 0;
  FUN_0003d3fc(*(undefined4 *)(param_1 + 0x540));
  *(undefined4 *)(param_1 + 0x540) = 0;
  FUN_0006c7d8(param_1);
  FUN_0006d1a8(*(undefined4 *)(param_1 + 0x924));
  *(undefined4 *)(param_1 + 0x924) = 0;
  FUN_00023ec0(param_1);
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar1 = FUN_0002358a(param_1,2,*(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x520) = 0;
    }
    else {
      FUN_000337a0(4,"Failed to remove BSS interface %s",*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 0xc) = 1;
    }
  }
  FUN_00033dac(*(undefined4 *)(param_1 + 0x594));
  *(undefined4 *)(param_1 + 0x594) = 0;
  FUN_0008395c(param_1);
  FUN_00031210(param_1);
  FUN_00083fb0(param_1);
  FUN_00083d80(param_1);
  FUN_00083b14(param_1);
  FUN_00031f84(param_1);
  while ((__ptr = *(int **)(param_1 + 0x860), __ptr != (int *)(param_1 + 0x860) &&
         (__ptr != (int *)0x0))) {
    iVar1 = *__ptr;
    piVar3 = (int *)__ptr[1];
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    free(__ptr);
  }
  FUN_00032538(&LAB_0007c8a0_1,param_1,0);
  return;
}
