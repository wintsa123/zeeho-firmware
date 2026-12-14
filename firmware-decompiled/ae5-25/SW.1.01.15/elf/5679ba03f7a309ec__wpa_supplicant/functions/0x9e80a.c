// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0007320a、FUN_000204c8、FUN_0007494c、snprintf、FUN_00020a34，使用字符串 "WPS: PIN needed for E-UUID %s"，并访问全局量 DAT_00143cf4，根据条件分支处理。
// 名称：FUN_0009e80a
// 地址：0x9e80a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009e80a(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  FILE *param0;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  long local_200 [2];
  undefined1 auStack_1f8 [24];
  char acStack_1e0 [40];
  char acStack_1b8 [404];

  iVar7 = FUN_0007320a(param_2,acStack_1e0,0x28);
  if (iVar7 == 0) {
    FUN_000204c8(2,"WPS: PIN needed for E-UUID %s",acStack_1e0);
    bVar1 = param_3[5];
    bVar2 = *param_3;
    pcVar10 = *(char **)(param_3 + 8);
    bVar3 = param_3[1];
    bVar4 = param_3[2];
    pcVar11 = *(char **)(param_3 + 0xc);
    bVar5 = param_3[3];
    bVar6 = param_3[4];
    pcVar12 = *(char **)(param_3 + 0x10);
    pcVar13 = *(char **)(param_3 + 0x14);
    pcVar14 = *(char **)(param_3 + 0x18);
    pcVar8 = (char *)FUN_0007494c(param_3 + 0x1c,auStack_1f8,0x15);
    uVar9 = snprintf(acStack_1b8,400,
                     "WPS-PIN-NEEDED %s %02x:%02x:%02x:%02x:%02x:%02x [%s|%s|%s|%s|%s|%s]",
                     acStack_1e0,(uint)bVar2,(uint)bVar3,(uint)bVar4,(uint)bVar5,(uint)bVar6,
                     (uint)bVar1,pcVar10,pcVar11,pcVar12,pcVar13,pcVar14,pcVar8);
    if (uVar9 < 400) {
      FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,&DAT_00143cf4,acStack_1b8);
    }
    pcVar8 = *(char **)(*(int *)(param_1 + 8) + 0x2cc);
    if ((pcVar8 != (char *)0x0) && (param0 = fopen(pcVar8,"a"), param0 != (FILE *)0x0)) {
      FUN_00024f7a(local_200);
      bVar1 = param_3[3];
      bVar3 = *param_3;
      bVar2 = param_3[4];
      bVar4 = param_3[1];
      bVar5 = param_3[2];
      pcVar10 = *(char **)(param_3 + 8);
      bVar6 = param_3[5];
      pcVar11 = *(char **)(param_3 + 0xc);
      pcVar12 = *(char **)(param_3 + 0x10);
      pcVar13 = *(char **)(param_3 + 0x14);
      pcVar14 = *(char **)(param_3 + 0x18);
      pcVar8 = (char *)FUN_0007494c(param_3 + 0x1c,auStack_1f8,0x15);
      fprintf(param0,"%ld\t%s\t%02x:%02x:%02x:%02x:%02x:%02x\t%s\t%s\t%s\t%s\t%s\t%s\n",local_200[0]
              ,acStack_1e0,(uint)bVar3,(uint)bVar4,(uint)bVar5,(uint)bVar1,(uint)bVar2,(uint)bVar6,
              pcVar10,pcVar11,pcVar12,pcVar13,pcVar14,pcVar8);
      fclose(param0);
    }
  }
  return;
}
