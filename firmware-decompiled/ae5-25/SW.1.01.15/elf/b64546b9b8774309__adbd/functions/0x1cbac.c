// 功能：内部函数：作为内部辅助例程执行数据处理；调用 pipe、dup2、close、execvp、exit，使用字符串 "screencap"，并访问全局量 LAB_0001cc56，按多分支选择处理路径。
// 名称：FUN_0001cbac
// 地址：0x1cbac
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001cbac(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  __pid_t _Var4;
  uint uVar5;
  __pid_t unaff_r4;
  uint uVar6;
  int local_2e0;
  int local_2dc;
  undefined4 local_2d8;
  int local_2d4;
  int local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  uint local_2c4;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  char *local_298;
  __pid_t _Stack_294;

  iVar1 = pipe(&local_2d4);
  if (iVar1 < 0) goto switchD_0001cc00_default;
  unaff_r4 = fork();
  iVar1 = local_2d4;
  if (unaff_r4 < 0) goto switchD_0001cc00_default;
  if (unaff_r4 == 0) {
    dup2(local_2d0,1);
    close(local_2d4);
    close(local_2d0);
    local_298 = "screencap";
    _Stack_294 = unaff_r4;
    execvp("screencap",&local_298);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  iVar2 = FUN_00016718(local_2d4,&local_2e0,4);
  if (((iVar2 != 0) || (iVar2 = FUN_00016718(iVar1,&local_2dc), iVar2 != 0)) ||
     (iVar2 = FUN_00016718(iVar1,&local_2d8,4), iVar2 != 0)) goto switchD_0001cc00_default;
  local_2cc = 1;
  switch(local_2d8) {
  case 1:
    local_2b8 = 0;
    local_2b0 = 0x10;
    goto LAB_0001cc56;
  case 2:
    local_2c8 = 0x20;
    local_2b8 = 0;
    local_29c = 0;
    local_2b4 = 8;
    local_2a8 = 8;
    local_2a4 = 8;
    local_2c4 = local_2dc * local_2e0 * 4;
    local_2b0 = 0x10;
    local_2ac = 8;
    local_2a0 = 0x18;
    break;
  case 3:
    local_2c8 = 0x18;
    local_2a0 = 0x18;
    local_2b8 = 0;
    local_29c = 0;
    local_2b4 = 8;
    local_2c4 = local_2dc * local_2e0 * 3;
    local_2a8 = 8;
    local_2a4 = 8;
    local_2b0 = 0x10;
    local_2ac = 8;
    break;
  case 4:
    local_2c8 = 0x10;
    local_2b8 = 0xb;
    local_2a4 = 6;
    local_2b4 = 5;
    local_2ac = 5;
    local_2a8 = 5;
    local_2b0 = 0;
    local_2a0 = 0;
    local_29c = 0;
    local_2c4 = local_2dc * local_2e0 * 2;
    break;
  case 5:
    local_2b8 = 0x10;
    local_2b0 = 0;
LAB_0001cc56:
    local_2b4 = 8;
    local_2c8 = 0x20;
    local_2c4 = local_2dc * local_2e0 * 4;
    local_2a8 = 8;
    local_2a4 = 8;
    local_2ac = 8;
    local_29c = 8;
    local_2a0 = 0x18;
    break;
  default:
    goto switchD_0001cc00_default;
  }
  iVar2 = FUN_00016930(param_1,&local_2cc,0x34);
  if (iVar2 == 0) {
    uVar6 = 0;
    uVar5 = 0;
    if (local_2c4 != 0) {
      do {
        iVar2 = FUN_00016718(iVar1,&local_298,0x280);
        if ((iVar2 != 0) || (iVar2 = FUN_00016930(param_1,&local_298,0x280), iVar2 != 0))
        goto switchD_0001cc00_default;
        uVar6 = uVar6 + 0x280;
      } while (uVar6 < local_2c4);
      uVar5 = local_2c4 % 0x280;
    }
    iVar1 = FUN_00016718(iVar1,&local_298,uVar5);
    if (iVar1 == 0) {
      FUN_00016930(param_1,&local_298,local_2c4 % 0x280);
    }
  }
switchD_0001cc00_default:
  do {
    _Var4 = waitpid(unaff_r4,(int *)0x0,0);
    if (_Var4 != -1) break;
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  close(local_2d4);
  close(local_2d0);
  close(param_1);
  return;
}
