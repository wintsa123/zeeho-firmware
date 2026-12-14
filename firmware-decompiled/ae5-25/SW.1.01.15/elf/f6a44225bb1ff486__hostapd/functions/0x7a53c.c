// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033fae、FUN_00077f5c、FUN_000337d8、memset、FUN_00033cfc，使用字符串 "Comeback: Updated token key"，并访问全局量 LAB_0007a5ce，根据条件分支处理。
// 名称：FUN_0007a53c
// 地址：0x7a53c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0007a53c(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  ushort local_54 [2];
  int local_50;
  int local_4c;
  undefined4 local_48;
  ushort *local_44;
  uint local_40 [8];

  FUN_00033fae(&local_50);
  if ((*(int *)(param_1 + 0x650) != 0) || (*(int *)(param_1 + 0x654) != 0)) {
    iVar1 = local_50 - *(int *)(param_1 + 0x650);
    iVar3 = local_4c - *(int *)(param_1 + 0x654);
    if (iVar3 < 0) {
      iVar1 = iVar1 + -1;
      iVar3 = iVar3 + 1000000;
    }
    if ((iVar1 < 0x3d) && (((iVar1 != 0x3c || (iVar3 < 1)) && (*(short *)(param_1 + 0x658) != -1))))
    goto LAB_0007a5ce;
  }
  iVar1 = FUN_00077f5c(param_1 + 0x648,8);
  if (iVar1 < 0) {
    return 0;
  }
  FUN_000337d8(2,"Comeback: Updated token key",param_1 + 0x648,8);
  *(int *)(param_1 + 0x650) = local_50;
  *(int *)(param_1 + 0x654) = local_4c;
  *(undefined2 *)(param_1 + 0x658) = 0;
  memset((void *)(param_1 + 0x65a),0,0x200);
LAB_0007a5ce:
  iVar1 = FUN_00033cfc(0x25);
  if (iVar1 != 0) {
    if (param_2 != 0) {
      FUN_00079bb0(iVar1,param_2 & 0xffff);
    }
    if (param_4 != 0) {
      FUN_00079bc2(iVar1,0xff);
      FUN_00079bc2(iVar1,0x21);
      FUN_00079bc2(iVar1,0x5d);
    }
    iVar3 = FUN_00075370(param_1 + 0x648,8,param_3,6,local_40);
    if (-1 < iVar3) {
      iVar3 = param_1 + (local_40[0] & 0xff) * 2;
      uVar5 = (uint)*(ushort *)(iVar3 + 0x65a);
      if (uVar5 == 0) {
        uVar4 = *(short *)(param_1 + 0x658) + 1;
        uVar5 = (uint)uVar4;
        *(ushort *)(param_1 + 0x658) = uVar4;
        *(ushort *)(iVar3 + 0x65a) = uVar4;
      }
      local_54[0] = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8);
      puVar2 = (undefined1 *)FUN_00033de6(iVar1,0x20);
      local_40[0] = 6;
      local_44 = local_54;
      local_40[1] = 2;
      local_48 = param_3;
      iVar3 = FUN_00075344(param_1 + 0x648,8,2,&local_48,local_40,puVar2);
      if (-1 < iVar3) {
        *puVar2 = (char)(uVar5 >> 8);
        puVar2[1] = (char)uVar5;
        return iVar1;
      }
    }
    FUN_00033dac(iVar1);
  }
  return 0;
}
