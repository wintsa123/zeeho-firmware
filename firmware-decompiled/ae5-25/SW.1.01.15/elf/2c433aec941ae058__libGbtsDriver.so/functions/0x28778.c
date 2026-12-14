// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 socket、driver_get_log_level、__errno_location、strerror、fprintf，使用字符串 "[GOC-E] Bluetooth socket error: %s%s"，并访问全局量 LAB_0002897e，根据条件分支处理。
// 名称：FUN_00028778
// 地址：0x28778
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00028778(void)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  ssize_t sVar7;
  short local_42c;
  short local_42a;
  undefined2 local_428;
  short local_426;
  char local_424;
  ushort local_423;
  short asStack_421 [510];
  pollfd local_24;
  sockaddr local_1c;

  iVar2 = socket(0x1f,3,1);
  if (iVar2 < 0) {
    iVar2 = driver_get_log_level();
    pFVar1 = stderr;
    if (iVar2 < 1) {
      uVar5 = 0xffffffff;
    }
    else {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      fprintf(pFVar1,"[GOC-E] Bluetooth socket error: %s%s",pcVar4,"\n");
      uVar5 = 0xffffffff;
    }
  }
  else {
    local_1c.sa_data[6] = '\0';
    local_1c.sa_data[7] = '\0';
    local_1c.sa_data[8] = '\0';
    local_1c.sa_data[9] = '\0';
    local_1c.sa_family = 0x1f;
    local_1c.sa_data[0] = -1;
    local_1c.sa_data[1] = -1;
    local_1c.sa_data[2] = '\x03';
    local_1c.sa_data[3] = '\0';
    local_1c.sa_data[4] = '\0';
    local_1c.sa_data[5] = '\0';
    iVar6 = bind(iVar2,&local_1c,6);
    if (iVar6 < 0) {
      iVar6 = driver_get_log_level();
      pFVar1 = stderr;
      if (0 < iVar6) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        fprintf(pFVar1,"[GOC-E] HCI Channel Control: %s%s",pcVar4,"\n");
      }
      close(iVar2);
      uVar5 = 0xffffffff;
    }
    else {
      local_24.events = 1;
      local_42c = 3;
      local_42a = -1;
      local_428 = 0;
      local_24.fd = iVar2;
      sVar7 = write(iVar2,&local_42c,6);
      if (sVar7 == 6) {
        while (iVar6 = poll(&local_24,1,3000), iVar6 != -1) {
          if (iVar6 == 0) {
            iVar6 = driver_get_log_level();
            if (iVar6 < 1) {
              uVar5 = 0xffffffff;
            }
            else {
              fprintf(stderr,"[GOC-E] Timeout, no HCI device detected%s","\n");
              uVar5 = 0xffffffff;
            }
            goto LAB_0002897e;
          }
          if ((local_24.revents & 1U) != 0) {
            sVar7 = read(iVar2,&local_42c,0x406);
            if (sVar7 < 0) {
              iVar6 = driver_get_log_level();
              pFVar1 = stderr;
              if (iVar6 < 1) {
                uVar5 = 0xffffffff;
              }
              else {
                piVar3 = __errno_location();
                pcVar4 = strerror(*piVar3);
                fprintf(pFVar1,"[GOC-E] Error reading control channel: %s%s",pcVar4,"\n");
                uVar5 = 0xffffffff;
              }
              goto LAB_0002897e;
            }
            if ((local_42c == 4) && (local_42a == 0)) {
              uVar5 = 0;
              goto LAB_0002897e;
            }
            if (((local_42c == 1) && (local_426 == 3)) && (local_424 == '\0')) {
              for (iVar6 = 0; iVar6 < (int)(uint)local_423; iVar6 = iVar6 + 1) {
                if (asStack_421[iVar6] == 0) {
                  uVar5 = 0;
                  goto LAB_0002897e;
                }
              }
            }
          }
        }
        iVar6 = driver_get_log_level();
        pFVar1 = stderr;
        if (iVar6 < 1) {
          uVar5 = 0xffffffff;
        }
        else {
          piVar3 = __errno_location();
          pcVar4 = strerror(*piVar3);
          fprintf(pFVar1,"[GOC-E] Poll error: %s%s",pcVar4,"\n");
          uVar5 = 0xffffffff;
        }
      }
      else {
        iVar6 = driver_get_log_level();
        pFVar1 = stderr;
        if (iVar6 < 1) {
          uVar5 = 0xffffffff;
        }
        else {
          piVar3 = __errno_location();
          pcVar4 = strerror(*piVar3);
          fprintf(pFVar1,"[GOC-E] Unable to write mgmt command: %s%s",pcVar4,"\n");
          uVar5 = 0xffffffff;
        }
      }
LAB_0002897e:
      close(iVar2);
    }
  }
  return uVar5;
}
