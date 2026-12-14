// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、driver_get_log_level、fprintf、read、close，使用字符串 "/sys/class/ak/source/serialno"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001986c
// 地址：0x1986c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001986c(char *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  char local_4c [56];

  iVar3 = open("/sys/class/ak/source/serialno",0);
  if (iVar3 == -1) {
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      uVar4 = 0xffffffff;
    }
    else {
      fprintf(stderr,"[GOC-E] open file error7\n%s","");
      uVar4 = 0xffffffff;
    }
  }
  else {
    local_4c[0] = '\0';
    local_4c[1] = '\0';
    local_4c[2] = '\0';
    local_4c[3] = '\0';
    local_4c[4] = '\0';
    local_4c[5] = '\0';
    local_4c[6] = '\0';
    local_4c[7] = '\0';
    local_4c[8] = '\0';
    local_4c[9] = '\0';
    local_4c[10] = '\0';
    local_4c[0xb] = '\0';
    local_4c[0xc] = '\0';
    local_4c[0xd] = '\0';
    local_4c[0xe] = '\0';
    local_4c[0xf] = '\0';
    local_4c[0x10] = '\0';
    local_4c[0x11] = '\0';
    local_4c[0x12] = '\0';
    local_4c[0x13] = '\0';
    local_4c[0x14] = '\0';
    local_4c[0x15] = '\0';
    local_4c[0x16] = '\0';
    local_4c[0x17] = '\0';
    local_4c[0x18] = '\0';
    local_4c[0x19] = '\0';
    local_4c[0x1a] = '\0';
    local_4c[0x1b] = '\0';
    local_4c[0x1c] = '\0';
    local_4c[0x1d] = '\0';
    local_4c[0x1e] = '\0';
    local_4c[0x1f] = '\0';
    local_4c[0x20] = '\0';
    local_4c[0x21] = '\0';
    local_4c[0x22] = '\0';
    local_4c[0x23] = '\0';
    local_4c[0x24] = '\0';
    local_4c[0x25] = '\0';
    local_4c[0x26] = '\0';
    local_4c[0x27] = '\0';
    local_4c[0x28] = '\0';
    local_4c[0x29] = '\0';
    local_4c[0x2a] = '\0';
    local_4c[0x2b] = '\0';
    local_4c[0x2c] = '\0';
    local_4c[0x2d] = '\0';
    local_4c[0x2e] = '\0';
    local_4c[0x2f] = '\0';
    local_4c[0x30] = '\0';
    local_4c[0x31] = '\0';
    read(iVar3,local_4c,100);
    close(iVar3);
    sVar5 = strlen(local_4c);
    if (sVar5 == 0 || 0x32 < (int)sVar5) {
      uVar4 = 0xffffffff;
    }
    else {
      for (iVar3 = 0; iVar3 < (int)sVar5; iVar3 = iVar3 + 1) {
        cVar1 = local_4c[iVar3];
        if ((byte)(cVar1 + 0x9fU) < 0x1a) {
          bVar2 = true;
        }
        else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
          bVar2 = true;
        }
        else if ((byte)(cVar1 - 0x30U) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) {
          return 0xffffffff;
        }
      }
      strcpy(param_1,local_4c);
      iVar3 = driver_get_log_level();
      if (iVar3 < 1) {
        uVar4 = 0;
      }
      else {
        fprintf(stderr,"[GOC-E] serial:%s%s",param_1,"\n");
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}
