// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000211c4、FUN_000204c8、FUN_0002d0bc、FUN_000252ba、strdup，使用字符串 "DPP: Initialize TCP connection to %s port %d"，并访问全局量 LAB_00038cc2，根据条件分支处理。
// 名称：FUN_00038c90
// 地址：0x38c90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00038c90(int param_1,int param_2,int *param_3,uint param_4,char *param_5,int param_6,int param_7
            ,int param_8,int param_9)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined1 auStack_104 [100];
  sockaddr local_a0 [8];

  uVar1 = FUN_000211c4(param_3,auStack_104,100);
  FUN_000204c8(2,"DPP: Initialize TCP connection to %s port %d",uVar1,param_4);
  if (*param_3 != 2) {
LAB_00038cc2:
    FUN_0002d0bc(param_2);
    return 0xffffffff;
  }
  local_a0[0].sa_data._2_4_ = param_3[1];
  local_a0[0].sa_data._0_2_ = (ushort)((param_4 & 0xff) << 8) | (ushort)(param_4 >> 8) & 0xff;
  local_a0[0].sa_family = 2;
  local_a0[0].sa_data[6] = '\0';
  local_a0[0].sa_data[7] = '\0';
  local_a0[0].sa_data[8] = '\0';
  local_a0[0].sa_data[9] = '\0';
  local_a0[0].sa_data[10] = '\0';
  local_a0[0].sa_data[0xb] = '\0';
  local_a0[0].sa_data[0xc] = '\0';
  local_a0[0].sa_data[0xd] = '\0';
  piVar2 = (int *)FUN_000252ba(0x54);
  if (piVar2 == (int *)0x0) goto LAB_00038cc2;
  piVar2[6] = param_7;
  piVar2[7] = param_8;
  piVar2[8] = param_9;
  pcVar3 = "Test";
  if (param_5 != (char *)0x0) {
    pcVar3 = param_5;
  }
  pcVar3 = strdup(pcVar3);
  piVar2[4] = param_1;
  piVar2[5] = param_2;
  piVar2[0x14] = param_6;
  piVar2[0x13] = (int)pcVar3;
  iVar4 = socket(2,1,0);
  piVar2[9] = iVar4;
  if (iVar4 < 0) goto LAB_00038d46;
  iVar4 = fcntl(iVar4,4,0x800);
  if (iVar4 == 0) {
    iVar4 = connect(piVar2[9],local_a0,0x10);
    if (iVar4 < 0) {
      piVar5 = __errno_location();
      if (*piVar5 != 0x73) {
        pcVar3 = strerror(*piVar5);
        pcVar6 = "DPP: Failed to connect: %s";
        goto LAB_00038d40;
      }
    }
    iVar4 = FUN_000255f8(piVar2[9],1,0x37dbd,piVar2,0);
    if (-1 < iVar4) {
      *(byte *)(piVar2 + 0x12) = *(byte *)(piVar2 + 0x12) | 2;
      iVar4 = *(int *)(*(int *)(param_2 + 0xf0) + 8);
      iVar4 = FUN_000379c8(iVar4 + 2,iVar4 + 8,*(int *)(*(int *)(param_2 + 0xf0) + 4) + -8);
      piVar2[0x10] = iVar4;
      if (iVar4 != 0) {
        iVar4 = *(int *)(param_1 + 0x20);
        *piVar2 = iVar4;
        piVar2[1] = param_1 + 0x20;
        *(int **)(iVar4 + 4) = piVar2;
        *(int **)(param_1 + 0x20) = piVar2;
        return 0;
      }
    }
  }
  else {
    piVar5 = __errno_location();
    pcVar3 = strerror(*piVar5);
    pcVar6 = "DPP: fnctl(O_NONBLOCK) failed: %s";
LAB_00038d40:
    FUN_000204c8(2,pcVar6,pcVar3);
  }
LAB_00038d46:
  FUN_000377da(piVar2);
  return 0xffffffff;
}
