// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、strdup、socket、setsockopt、__errno_location，使用字符串 "DPP: setsockopt(SO_REUSEADDR) failed: %s"，并访问全局量 LAB_00038e82，根据条件分支处理。
// 名称：FUN_00038dd4
// 地址：0x38dd4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00038dd4(int param_1,undefined4 *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 local_34;
  sockaddr local_30;

  local_34 = 1;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    return 0xffffffff;
  }
  piVar1 = (int *)FUN_000252ba(0x2c);
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  *piVar1 = param_1;
  if ((char *)*param_2 != (char *)0x0) {
    pcVar2 = strdup((char *)*param_2);
    piVar1[6] = (int)pcVar2;
  }
  piVar1[4] = (int)(piVar1 + 4);
  piVar1[5] = (int)(piVar1 + 4);
  *(undefined1 *)(piVar1 + 1) = *(undefined1 *)(param_2 + 2);
  piVar1[2] = param_2[3];
  piVar1[7] = param_2[4];
  piVar1[8] = param_2[5];
  piVar1[9] = param_2[6];
  piVar1[10] = param_2[7];
  iVar3 = socket(2,1,0);
  piVar1[3] = iVar3;
  if (-1 < iVar3) {
    iVar3 = setsockopt(iVar3,1,2,&local_34,4);
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      pcVar2 = strerror(*piVar4);
      FUN_000204c8(2,"DPP: setsockopt(SO_REUSEADDR) failed: %s",pcVar2);
    }
    iVar3 = fcntl(piVar1[3],4,0x800);
    if (iVar3 < 0) {
      piVar4 = __errno_location();
      pcVar2 = strerror(*piVar4);
      pcVar5 = "DPP: fnctl(O_NONBLOCK) failed: %s";
    }
    else {
      uVar6 = param_2[1];
      if (uVar6 == 0) {
        uVar6 = 0x22cc;
      }
      local_30.sa_data[6] = '\0';
      local_30.sa_data[7] = '\0';
      local_30.sa_data[8] = '\0';
      local_30.sa_data[9] = '\0';
      local_30.sa_data[10] = '\0';
      local_30.sa_data[0xb] = '\0';
      local_30.sa_data[0xc] = '\0';
      local_30.sa_data[0xd] = '\0';
      local_30.sa_data._0_2_ = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
      local_30.sa_data[2] = '\0';
      local_30.sa_data[3] = '\0';
      local_30.sa_data[4] = '\0';
      local_30.sa_data[5] = '\0';
      local_30.sa_family = 2;
      iVar3 = bind(piVar1[3],&local_30,0x10);
      if (-1 < iVar3) {
        iVar3 = listen(piVar1[3],10);
        if (((-1 < iVar3) && (iVar3 = fcntl(piVar1[3],4,0x800), -1 < iVar3)) &&
           (iVar3 = FUN_000255f8(piVar1[3],0,0x378c9,piVar1,0), iVar3 == 0)) {
          *(int **)(param_1 + 0x1c) = piVar1;
          FUN_000204c8(2,"DPP: Controller started on TCP port %d",uVar6);
          return 0;
        }
        goto LAB_00038e82;
      }
      piVar4 = __errno_location();
      pcVar2 = strerror(*piVar4);
      pcVar5 = "DPP: Failed to bind Controller TCP port: %s";
    }
    FUN_000204c8(3,pcVar5,pcVar2);
  }
LAB_00038e82:
  FUN_00037888(piVar1);
  return 0xffffffff;
}
