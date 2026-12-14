// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、random、FUN_000ebfbc、FUN_00024f92、FUN_0001fc60，使用字符串 "Authentication failure but no known SSID bloc…"，并访问全局量 LAB_000cc030，根据条件分支处理。
// 名称：FUN_000cbfcc
// 地址：0xcbfcc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cbfcc(int param_1,undefined4 param_2)

{
  long lVar1;
  undefined4 uVar2;
  int extraout_r1;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_20 [2];

  iVar4 = *(int *)(param_1 + 0xf4);
  if (iVar4 == 0) {
    FUN_000204c8(2,"Authentication failure but no known SSID block");
    return;
  }
  if (*(uint *)(iVar4 + 0x90) == 0x200) {
    return;
  }
  uVar3 = *(int *)(iVar4 + 0x2d4) + 1;
  *(uint *)(iVar4 + 0x2d4) = uVar3;
  if (*(int *)(iVar4 + 0x2b8) != 0) {
    if (*(int *)(param_1 + 0xb70) != 0) {
      return;
    }
    if (*(int *)(param_1 + 0xb80) != 0) {
      return;
    }
  }
  if (0x32 < uVar3) {
    iVar5 = 300;
    goto LAB_000cc030;
  }
  if (uVar3 < 0xb) {
    if (5 < uVar3) {
      iVar5 = 0x5a;
      goto LAB_000cc02c;
    }
    if (3 < uVar3) {
      iVar5 = 0x3c;
      goto LAB_000cc02c;
    }
    if (uVar3 == 3) {
      iVar5 = 0x1e;
    }
    else {
      if (uVar3 != 2) {
        iVar5 = 10;
        goto LAB_000cc02c;
      }
      iVar5 = 0x14;
    }
  }
  else {
    iVar5 = 0x78;
LAB_000cc02c:
    if (uVar3 < 2) goto LAB_000cc048;
  }
LAB_000cc030:
  if ((*(uint *)(iVar4 + 0x90) & 0x13fc0a1) != 0) {
    lVar1 = random();
    FUN_000ebfbc(lVar1,*(int *)(iVar4 + 0x2d4) * 10);
    iVar5 = iVar5 + extraout_r1;
  }
LAB_000cc048:
  FUN_00024f92(local_20);
  if (*(int *)(iVar4 + 0x2d8) < local_20[0] + iVar5) {
    *(int *)(iVar4 + 0x2d8) = local_20[0] + iVar5;
    uVar6 = *(undefined4 *)(iVar4 + 8);
    uVar2 = FUN_0001fc60(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
    FUN_00020a34(param_1,3,
                 "CTRL-EVENT-SSID-TEMP-DISABLED id=%d ssid=\"%s\" auth_failures=%u duration=%d reason=%s"
                 ,uVar6,uVar2,*(undefined4 *)(iVar4 + 0x2d4),iVar5,param_2);
  }
  return;
}
