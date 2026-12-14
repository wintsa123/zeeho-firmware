// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00089638、FUN_00088b40，使用字符串 "Restarting all CSA-related BSSes"，并访问全局量 LAB_0008995a，根据条件分支处理。
// 名称：FUN_000898e8
// 地址：0x898e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000898e8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  char cVar5;
  char cVar6;

  FUN_000204c8(2,"Restarting all CSA-related BSSes");
  cVar5 = '\0';
  if (*(int *)(param_2 + 0x1c) != 0) {
    cVar5 = (char)((*(int *)(param_2 + 0x1c) + -0x143c) / 5) + '$';
  }
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == 0) {
    cVar6 = '\0';
  }
  else {
    cVar6 = (char)((iVar1 + -0x143c) / 5) + '$';
  }
  iVar4 = *(int *)(param_2 + 0x24);
  if (iVar4 == 0x50) {
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 3;
    }
    goto LAB_0008995a;
  }
  if (iVar4 < 0x51) {
    if ((iVar4 != 0x14) && (iVar4 != 0x28)) {
      uVar3 = 0;
      if (iVar4 == 0) goto LAB_0008995a;
      goto LAB_0008993a;
    }
  }
  else {
    if (iVar4 == 0xa0) {
      uVar3 = 2;
      goto LAB_0008995a;
    }
LAB_0008993a:
    FUN_000204c8(4,"Unknown CSA bandwidth: %d");
  }
  uVar3 = 0;
LAB_0008995a:
  uVar2 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x474) = *(undefined4 *)(param_2 + 4);
  iVar1 = *(int *)(param_1 + 0xc);
  *(char *)(iVar1 + 0x19) = (char)uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  *(char *)(iVar1 + 0x141) = cVar5;
  *(undefined4 *)(iVar1 + 0x124) = uVar2;
  *(char *)(*(int *)(param_1 + 0xc) + 0x142) = cVar6;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x140) = uVar3;
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x120) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar1 + 0x138) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(iVar1 + 0x154) = *(undefined4 *)(param_2 + 0x18);
  FUN_00089638(param_1);
  FUN_00088b40(param_1);
  return;
}
