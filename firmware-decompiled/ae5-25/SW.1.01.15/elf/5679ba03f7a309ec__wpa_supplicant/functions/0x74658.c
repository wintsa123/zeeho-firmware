// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_00020e90、FUN_00020888、FUN_00020f7a、memcpy，使用字符串 "WPS: No Encrypted Settings received"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00074658
// 地址：0x74658
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00074658(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  void *__dest;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  size_t __n;

  if (((param_2 == 0) || (param_3 < 0x20)) || ((param_3 & 0xf) != 0)) {
    FUN_000204c8(2,"WPS: No Encrypted Settings received",param_3,param_4,param_4);
  }
  else {
    __n = param_3 - 0x10;
    iVar2 = FUN_00020e90(__n);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_00020888(1,"WPS: Encrypted Settings",param_2,param_3);
    __dest = (void *)FUN_00020f7a(iVar2,__n);
    memcpy(__dest,(void *)(param_2 + 0x10),__n);
    iVar3 = FUN_000b0ae2(param_1 + 0x104,param_2,*(undefined4 *)(iVar2 + 8),
                         *(undefined4 *)(iVar2 + 4));
    if (iVar3 == 0) {
      FUN_00074348(1,"WPS: Decrypted Encrypted Settings",iVar2);
      uVar8 = *(uint *)(iVar2 + 4);
      pbVar4 = (byte *)(*(int *)(iVar2 + 8) + (uVar8 - 1));
      uVar7 = (uint)*(byte *)(*(int *)(iVar2 + 8) + (uVar8 - 1));
      if (uVar8 < uVar7) {
        pcVar5 = "WPS: Invalid PKCS#5 v2.0 pad value";
      }
      else {
        pbVar6 = pbVar4;
        do {
          if (uVar7 <= (uint)((int)pbVar4 - (int)pbVar6)) {
            *(uint *)(iVar2 + 4) = uVar8 - uVar7;
            return iVar2;
          }
          bVar1 = *pbVar6;
          pbVar6 = pbVar6 + -1;
        } while (bVar1 == uVar7);
        pcVar5 = "WPS: Invalid PKCS#5 v2.0 pad string";
      }
      FUN_000204c8(2,pcVar5);
    }
    FUN_00020f5e(iVar2);
  }
  return 0;
}
