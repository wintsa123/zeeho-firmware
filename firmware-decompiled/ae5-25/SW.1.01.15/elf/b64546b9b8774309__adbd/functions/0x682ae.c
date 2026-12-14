// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002dd30、FUN_00020326、FUN_0002e502、FUN_0005f732、FUN_0005f7c8，使用字符串 "rsa_eay.c"，并访问全局量 LAB_00068578，根据条件分支处理。
// 名称：FUN_000682ae
// 地址：0x682ae
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000682ae(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = -1;
  local_1c = 0;
  iVar1 = FUN_0002dd30(*(undefined4 *)(param_4 + 0x10));
  if (0x4000 < iVar1) {
    FUN_00020326(4,0x67,0x69,"rsa_eay.c",0x26e);
    return -1;
  }
  iVar1 = FUN_0002e502(*(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14));
  if (iVar1 < 1) {
    FUN_00020326(4,0x67,0x65,"rsa_eay.c",0x274);
    return -1;
  }
  iVar1 = FUN_0002dd30(*(undefined4 *)(param_4 + 0x10));
  if ((0xc00 < iVar1) && (iVar1 = FUN_0002dd30(*(undefined4 *)(param_4 + 0x14)), 0x40 < iVar1)) {
    FUN_00020326(4,0x67,0x65,"rsa_eay.c",0x27d);
    return -1;
  }
  iVar1 = FUN_0005f732();
  if (iVar1 == 0) goto LAB_00068578;
  FUN_0005f7c8(iVar1);
  iVar2 = FUN_0005f884(iVar1);
  puVar3 = (undefined4 *)FUN_0005f884(iVar1);
  iVar4 = FUN_0002dd30(*(undefined4 *)(param_4 + 0x10));
  local_14 = iVar4 + 0xe;
  if (-1 < iVar4 + 7) {
    local_14 = iVar4 + 7;
  }
  local_14 = local_14 >> 3;
  local_1c = FUN_00029df8(local_14,"rsa_eay.c",0x287);
  if (((iVar2 == 0) || (puVar3 == (undefined4 *)0x0)) || (local_1c == 0)) {
    FUN_00020326(4,0x67,0x41,"rsa_eay.c",0x28a);
    goto LAB_00068578;
  }
  if (local_14 < param_1) {
    FUN_00020326(4,0x67,0x6c,"rsa_eay.c",0x292);
    goto LAB_00068578;
  }
  iVar4 = FUN_0002e358(param_2,param_1,iVar2);
  if (iVar4 == 0) goto LAB_00068578;
  iVar4 = FUN_0002e502(iVar2,*(undefined4 *)(param_4 + 0x10));
  if (-1 < iVar4) {
    FUN_00020326(4,0x67,0x84,"rsa_eay.c",0x29a);
    goto LAB_00068578;
  }
  if (((((*(uint *)(param_4 + 0x3c) & 2) != 0) &&
       (iVar4 = FUN_0008bc62(param_4 + 0x40,9,*(undefined4 *)(param_4 + 0x10),iVar1), iVar4 == 0))
      || (iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                            (puVar3,iVar2,*(undefined4 *)(param_4 + 0x14),
                             *(undefined4 *)(param_4 + 0x10),iVar1,*(undefined4 *)(param_4 + 0x40)),
         iVar2 == 0)) ||
     (((param_5 == 5 && ((*(uint *)*puVar3 & 0xf) != 0xc)) &&
      (iVar2 = FUN_0002da22(puVar3,*(undefined4 *)(param_4 + 0x10),puVar3), iVar2 == 0))))
  goto LAB_00068578;
  uVar5 = FUN_0002e48a(puVar3,local_1c);
  if (param_5 == 5) {
    local_18 = FUN_00069906(param_3,local_14,local_1c,uVar5,local_14);
  }
  else {
    if (5 < param_5) {
LAB_00068528:
      FUN_00020326(4,0x67,0x76,"rsa_eay.c",0x2b7);
      goto LAB_00068578;
    }
    if (param_5 == 1) {
      local_18 = FUN_00068d4c(param_3,local_14,local_1c,uVar5,local_14);
    }
    else {
      if (param_5 != 3) goto LAB_00068528;
      local_18 = FUN_000692b8(param_3,local_14,local_1c,uVar5,local_14);
    }
  }
  if (local_18 < 0) {
    FUN_00020326(4,0x67,0x72,"rsa_eay.c",699);
  }
LAB_00068578:
  if (iVar1 != 0) {
    FUN_0005f82e(iVar1);
    FUN_0005f798(iVar1);
  }
  if (local_1c != 0) {
    FUN_0002b000(local_1c,local_14);
    FUN_0002a054(local_1c);
  }
  return local_18;
}
