// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6、FUN_00034330、socket、__errno_location、strerror，使用字符串 "RADIUS DAS: socket: %s"，并访问全局量 LAB_0003d482，根据条件分支处理。
// 名称：FUN_0003d424
// 地址：0x3d424
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_0003d424(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  int *piVar8;
  int *piVar7;
  uint uVar9;
  undefined4 local_20;
  char local_1c [12];

  if (*param_1 == 0) {
    return (int *)0x0;
  }
  if (param_1[1] == 0) {
    return (int *)0x0;
  }
  if (param_1[3] == 0) {
    return (int *)0x0;
  }
  local_20 = param_1;
  local_1c._0_4_ = param_2;
  local_1c._4_4_ = param_3;
  local_1c._8_4_ = param_4;
  piVar1 = (int *)FUN_000342d6(0x38);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1[8] = param_1[4];
  piVar1[9] = param_1[5];
  piVar1[10] = param_1[6];
  piVar1[0xb] = param_1[7];
  piVar1[0xc] = param_1[8];
  piVar1[0xd] = param_1[9];
  piVar6 = (int *)param_1[3];
  piVar3 = piVar1 + 3;
  piVar7 = piVar6;
  do {
    piVar8 = piVar7 + 1;
    *piVar3 = *piVar7;
    piVar3 = piVar3 + 1;
    piVar7 = piVar8;
  } while (piVar8 != piVar6 + 5);
  iVar2 = FUN_00034330(param_1[1],param_1[2]);
  piVar1[1] = iVar2;
  if (iVar2 != 0) {
    uVar9 = *param_1;
    piVar1[2] = param_1[2];
    iVar2 = socket(2,2,0);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_000337a0(3,"RADIUS DAS: socket: %s",pcVar4);
    }
    else {
      local_1c[0] = '\0';
      local_1c[1] = '\0';
      local_1c[2] = '\0';
      local_1c[3] = '\0';
      local_20 = (uint *)CONCAT22((ushort)((uVar9 & 0xff) << 8) | (ushort)(uVar9 >> 8) & 0xff,2);
      local_1c[4] = '\0';
      local_1c[5] = '\0';
      local_1c[6] = '\0';
      local_1c[7] = '\0';
      local_1c[8] = '\0';
      local_1c[9] = '\0';
      local_1c[10] = '\0';
      local_1c[0xb] = '\0';
      iVar5 = bind(iVar2,(sockaddr *)&local_20,0x10);
      if (-1 < iVar5) {
        *piVar1 = iVar2;
        iVar2 = FUN_00032408(iVar2,0x3cd35,piVar1,0);
        if (iVar2 == 0) {
          return piVar1;
        }
        goto LAB_0003d482;
      }
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_000337a0(3,"RADIUS DAS: bind: %s",pcVar4);
      close(iVar2);
    }
    *piVar1 = -1;
    FUN_000337a0(5,"Failed to open UDP socket for RADIUS DAS");
  }
LAB_0003d482:
  FUN_0003d3fc(piVar1);
  return (int *)0x0;
}
