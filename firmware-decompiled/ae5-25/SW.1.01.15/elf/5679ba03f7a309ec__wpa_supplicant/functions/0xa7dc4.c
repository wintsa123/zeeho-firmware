// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a79b4、FUN_000204c8、ms、FUN_000ec26c、FUN_000256e6，使用字符串 "WPA: Use EAPOL-Key timeout of %u ms (retry co…"，并访问全局量 LAB_000a7e44，根据条件分支处理。
// 名称：FUN_000a7dc4
// 地址：0xa7dc4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a7dc4(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int *piVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  if (param_2 == 0) {
    return;
  }
  uVar5 = 0;
  uVar4 = param_3 & 8;
  FUN_000a79b4();
  piVar1 = (int *)(param_2 + 0x2c);
  if (uVar4 != 0) {
    piVar1 = (int *)(param_2 + 0x28);
  }
  iVar2 = *piVar1;
  if ((iVar2 == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
    if (uVar4 == 0) {
      uVar3 = 500;
    }
    else {
      uVar3 = 100;
    }
  }
  else {
    uVar3 = 1000;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    if (((uVar4 == 0) || (iVar2 != 1)) || ((int)(param_3 << 0x17) < 0)) goto LAB_000a7e44;
  }
  else {
    if ((uVar4 == 0) || ((int)(param_3 << 0x17) < 0)) {
      uVar3 = 4000;
      goto LAB_000a7e44;
    }
    if (iVar2 != 1) goto LAB_000a7e44;
  }
  *(undefined4 *)(param_2 + 0x2ac) = 1;
LAB_000a7e44:
  FUN_000204c8(2,"WPA: Use EAPOL-Key timeout of %u ms (retry counter %u)",uVar3,iVar2,param_5,
               param_6,param_7,param_8,param_9,uVar5);
  FUN_000ec26c(uVar3,1000);
  FUN_000256e6(uVar3 / 1000,extraout_r1 * 1000,&LAB_000a9544_1,param_1);
  return;
}
