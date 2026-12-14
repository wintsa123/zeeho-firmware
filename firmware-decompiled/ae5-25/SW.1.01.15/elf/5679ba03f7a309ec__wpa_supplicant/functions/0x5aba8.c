// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_00020f7a、FUN_0005a642、FUN_0005a5f0、strlen，使用字符串 "P2P: * Device Info"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005aba8
// 地址：0x5aba8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005aba8(undefined4 param_1,int *param_2,int param_3)

{
  undefined1 *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;

  FUN_0005a5d0(param_1,0xd);
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,2);
  FUN_0005a642(param_1,*param_2 + 0x84c,6);
  if ((param_3 == 0) || (iVar3 = *(int *)(param_3 + 0x18), iVar3 == 0)) {
    uVar2 = 0x1188;
    if (*(ushort *)(*param_2 + 0x878) != 0) {
      uVar2 = *(ushort *)(*param_2 + 0x878) & 0x1188;
    }
  }
  else if (iVar3 == 3) {
    uVar2 = 0x80;
  }
  else if (iVar3 == 5) {
    uVar2 = 0x1000;
  }
  else if (iVar3 - 1U < 2) {
    uVar2 = 0x108;
  }
  else {
    uVar2 = 0;
  }
  FUN_0005a5f0(param_1,uVar2);
  FUN_0005a642(param_1,*param_2 + 0x815,8);
  FUN_0005a5d0(param_1,*(undefined1 *)(*param_2 + 0x848));
  for (uVar4 = 0; iVar3 = *param_2, uVar4 < *(uint *)(iVar3 + 0x848); uVar4 = uVar4 + 1) {
    FUN_0005a642(param_1,iVar3 + uVar4 * 8 + 0x81d,8);
  }
  uVar4 = 0;
  if (*(char **)(iVar3 + 0x854) != (char *)0x0) {
    uVar4 = strlen(*(char **)(iVar3 + 0x854));
  }
  FUN_0005a5f0(param_1,0x1011);
  FUN_0005a5f0(param_1,uVar4 & 0xffff);
  FUN_0005a642(param_1,*(undefined4 *)(*param_2 + 0x854),uVar4);
  iVar3 = FUN_00020f7a(param_1,0);
  iVar3 = (iVar3 - (int)puVar1) + -2;
  *puVar1 = (char)iVar3;
  puVar1[1] = (char)((uint)iVar3 >> 8);
  FUN_000204c8(2,"P2P: * Device Info");
  return;
}
