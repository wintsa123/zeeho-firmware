// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0001c9da，使用字符串 "WPA-EAP WPA-EAP-SHA256"，并访问全局量 DAT_000edee1，根据条件分支处理。
// 名称：FUN_000639a0
// 地址：0x639a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000639a0(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  code *pcVar3;
  char *pcVar4;
  undefined1 auStack_b8 [4];
  int local_b4;

  pcVar3 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x38);
  if (((pcVar3 == (code *)0x0) ||
      (iVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0x128),auStack_b8), iVar1 != 0)) ||
     (-1 < local_b4 << 0x1a)) {
    pcVar2 = "WPA-EAP WPA-EAP-SHA256";
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + 0x280);
    pcVar4 = "WPA-EAP";
  }
  else {
    pcVar2 = "WPA-EAP WPA-EAP-SHA256 FT-EAP";
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + 0x280);
    pcVar4 = "WPA-EAP FT-EAP";
  }
  if (iVar1 == 0) {
    pcVar2 = pcVar4;
  }
  iVar1 = FUN_0001c9da(param_2,"key_mgmt",pcVar2,0);
  if ((-1 < iVar1) && (iVar1 = FUN_0001c9da(param_2,"proto","RSN",0), -1 < iVar1)) {
    pcVar2 = "2";
    if (*(int *)(*(int *)(param_1 + 0xcc) + 0x280) != 2) {
      pcVar2 = "1";
    }
    iVar1 = FUN_0001c9da(param_2,&DAT_000edee1,pcVar2,0);
    if (-1 < iVar1) {
      iVar1 = FUN_0001c9da(param_2,"pairwise",&LAB_00105392_1,0);
      return iVar1 >> 0x1f;
    }
  }
  return -1;
}
