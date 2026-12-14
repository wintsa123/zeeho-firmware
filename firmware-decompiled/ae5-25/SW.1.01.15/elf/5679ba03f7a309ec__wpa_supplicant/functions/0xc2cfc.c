// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000257a0、FUN_0001eb52、FUN_000204c8、FUN_000256e6，使用字符串 "SME: Invalid OBSS Scan Interval %u replaced w…"，并访问全局量 LAB_000c0c06_1，根据条件分支处理。
// 名称：FUN_000c2cfc
// 地址：0xc2cfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c2cfc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0xfc);
  iVar5 = *(int *)(param_1 + 0xf4);
  FUN_000257a0(&LAB_000c0c06_1,param_1,0,param_4,param_1,param_2,param_3);
  *(undefined1 *)(param_1 + 0x9e0) = 0;
  *(undefined4 *)(param_1 + 0x9dc) = 0;
  if ((((param_2 != 0) && ((*(uint *)(param_1 + 0x2e0) & 0x4000020) != 0)) && (iVar5 != 0)) &&
     ((*(int *)(iVar5 + 0x230) == 0 && (iVar5 = *(int *)(param_1 + 0xd48), iVar5 != 0)))) {
    iVar2 = 0;
    for (uVar3 = 0; (int)uVar3 < (int)(uint)*(ushort *)(param_1 + 0xd4c); uVar3 = uVar3 + 1) {
      iVar2 = iVar5 + uVar3 * 0x19c;
      if (*(int *)(iVar5 + uVar3 * 0x19c) == 1) goto LAB_000c2d5a;
    }
    if ((*(ushort *)(param_1 + 0xd4c) != uVar3) && (iVar2 != 0)) {
LAB_000c2d5a:
      if ((((int)((uint)*(ushort *)(iVar2 + 0x14) << 0x1e) < 0) &&
          ((((iVar4 != 0 && (*(int *)(iVar4 + 0x50) - 0x960U < 0x65)) &&
            (iVar4 = FUN_0001eb52(*(undefined4 *)(param_1 + 0xfc),0x2d), iVar4 != 0)) &&
           ((1 < *(byte *)(iVar4 + 1) && ((int)((uint)*(byte *)(iVar4 + 2) << 0x1e) < 0)))))) &&
         ((iVar4 = FUN_0001eb52(*(undefined4 *)(param_1 + 0xfc),0x4a), iVar4 != 0 &&
          (0xd < *(byte *)(iVar4 + 1))))) {
        uVar1 = *(ushort *)(iVar4 + 6);
        *(ushort *)(param_1 + 0x9e2) = uVar1;
        if (uVar1 < 10) {
          FUN_000204c8(2,"SME: Invalid OBSS Scan Interval %u replaced with the minimum 10 sec");
          *(undefined2 *)(param_1 + 0x9e2) = 10;
        }
        FUN_000204c8(2,"SME: OBSS Scan Interval %u sec",*(undefined2 *)(param_1 + 0x9e2));
        FUN_000256e6(*(undefined2 *)(param_1 + 0x9e2),0,&LAB_000c0c06_1,param_1,0);
      }
    }
  }
  return;
}
