// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 builtin_strncpy、memset、printf、FUN_00011f44、snprintf，使用字符串 "Rmv"，并访问全局量 DAT_0002a148，按多分支选择处理路径。
// 名称：FUN_000135bc
// 地址：0x135bc
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_000135bc(undefined4 param_1,uint param_2,int param_3,int param_4,char *param_5,
                 undefined2 param_6,ushort param_7,ushort param_8,uint32_t *param_9)

{
  uint16_t uVar1;
  uint16_t uVar2;
  uint16_t uVar3;
  char *pcVar4;
  uint32_t uVar5;
  uint32_t param4;
  uint32_t param5;
  uint32_t param6;
  uint32_t param7;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  char local_444 [4];
  char acStack_440 [16];
  char local_430 [16];
  char local_420 [1000];
  uint32_t *local_38;
  uint local_34;
  char *local_30;
  uint32_t *local_2c;
  char *local_28;
  int local_24;

  if ((param_2 & 2) == 0) {
    local_28 = "Rmv";
  }
  else {
    local_28 = "Add";
  }
  local_38 = param_9;
  local_2c = (uint32_t *)((uint)param_8 + (int)param_9);
  builtin_strncpy(local_420,"0.0.0.0",8);
  memset(local_420 + 8,0,0x3e0);
  local_30 = local_420;
  local_24 = 0;
  builtin_strncpy(local_430,"Unknown",8);
  local_430[8] = '\0';
  local_430[9] = '\0';
  local_430[10] = '\0';
  local_430[0xb] = '\0';
  local_430[0xc] = '\0';
  local_430[0xd] = '\0';
  local_430[0xe] = '\0';
  iVar6 = DAT_0002a148 + 1;
  bVar9 = DAT_0002a148 == 0;
  DAT_0002a148 = iVar6;
  local_34 = param_2;
  if (bVar9) {
    if (DAT_0002a12c == 0x44) {
      printf("Timestamp     A/R if %-30s%-6s%-7s%-18s Rdata\n","Name","Type","Class","DNSSECStatus")
      ;
    }
    else {
      printf("Timestamp     A/R Flags if %-30s%-6s%-7s Rdata\n","Name","Type","Class");
    }
  }
  FUN_00011f44(stdout);
  if (param_7 == 1) {
    local_444[0] = 'I';
    local_444[1] = 'N';
    local_444[2] = 0;
  }
  else {
    snprintf(local_444,3,"%d",(uint)param_7);
  }
  pcVar4 = (char *)FUN_000116b0(param_6);
  strncpy(acStack_440,pcVar4,0x10);
  if (param_4 == 0) {
    if ((local_34 & 0xa00000) == 0) {
      switch(param_6) {
      case 1:
        snprintf(local_420,1000,"%d.%d.%d.%d",(uint)(byte)*local_38,
                 (uint)*(byte *)((int)local_38 + 1),(uint)*(byte *)((int)local_38 + 2),
                 (uint)*(byte *)((int)local_38 + 3));
        break;
      case 2:
      case 5:
      case 0xc:
      case 0x27:
        FUN_000130ca(local_30,1000,&local_38);
        break;
      default:
        if (param_8 == 0) {
          pcVar4 = "";
        }
        else {
          pcVar4 = ":";
        }
        snprintf(local_420,1000,"%d bytes%s",(uint)param_8,pcVar4);
        local_24 = 1;
        break;
      case 6:
        iVar6 = FUN_000130ca(local_30,local_420 + (1000 - (int)local_30),&local_38);
        local_30 = local_30 + iVar6;
        iVar6 = snprintf(local_30,(size_t)(local_420 + (1000 - (int)local_30))," ");
        local_30 = local_30 + iVar6;
        iVar6 = FUN_000130ca(local_30,local_420 + (1000 - (int)local_30),&local_38);
        local_30 = local_30 + iVar6;
        iVar6 = 1000 - (int)local_30;
        uVar5 = ntohl(*local_38);
        param4 = ntohl(local_38[1]);
        param5 = ntohl(local_38[2]);
        param6 = ntohl(local_38[3]);
        param7 = ntohl(local_38[4]);
        snprintf(local_30,(size_t)(local_420 + iVar6)," Ser %d Ref %d Ret %d Exp %d Min %d",uVar5,
                 param4,param5,param6,param7);
        break;
      case 0x1c:
        snprintf(local_420,1000,
                 "%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X",
                 (uint)(byte)*local_38,(uint)*(byte *)((int)local_38 + 1),
                 (uint)*(byte *)((int)local_38 + 2),(uint)*(byte *)((int)local_38 + 3),
                 (uint)(byte)local_38[1],(uint)*(byte *)((int)local_38 + 5),
                 (uint)*(byte *)((int)local_38 + 6),(uint)*(byte *)((int)local_38 + 7),
                 (uint)(byte)local_38[2],(uint)*(byte *)((int)local_38 + 9),
                 (uint)*(byte *)((int)local_38 + 10),(uint)*(byte *)((int)local_38 + 0xb),
                 (uint)(byte)local_38[3],(uint)*(byte *)((int)local_38 + 0xd),
                 (uint)*(byte *)((int)local_38 + 0xe),(uint)*(byte *)((int)local_38 + 0xf));
        break;
      case 0x21:
        iVar6 = 1000 - (int)local_30;
        uVar1 = ntohs((uint16_t)*local_38);
        uVar2 = ntohs(*(uint16_t *)((int)local_38 + 2));
        uVar3 = ntohs((uint16_t)local_38[1]);
        iVar6 = snprintf(local_30,(size_t)(local_420 + iVar6),"%d %d %d ",(uint)uVar1,(uint)uVar2,
                         (uint)uVar3);
        local_30 = local_30 + iVar6;
        local_38 = (uint32_t *)((int)local_38 + 6);
        FUN_000130ca(local_30,local_420 + (1000 - (int)local_30),&local_38);
        break;
      case 0x2b:
      case 0x2e:
      case 0x2f:
      case 0x30:
        FUN_0001314a(param_6,local_420,local_30,local_38,param_8);
      }
    }
    else {
      strncpy(local_420,"----",1000);
      uVar7 = local_34 & 0xff5ffff8;
      if ((local_34 & 0x10) == 0) {
        if ((local_34 & 0x20) == 0) {
          if ((local_34 & 0x80) == 0) {
            uVar8 = local_34 & 0x40;
            local_34 = uVar7;
            if (uVar8 != 0) {
              strncpy(local_430,"Bogus",0xf);
            }
          }
          else {
            local_34 = uVar7;
            strncpy(local_430,"Indeterminate",0xf);
          }
        }
        else {
          local_34 = uVar7;
          strncpy(local_430,"Insecure",0xf);
        }
      }
      else {
        local_34 = uVar7;
        strncpy(local_430,"Secure",0xf);
      }
    }
  }
  if (DAT_0002a12c == 0x44) {
    printf("%s%3d %-30s%-6s%-7s%-18s %s",local_28,param_3,param_5,acStack_440,local_444,local_430,
           local_420);
  }
  else {
    printf("%s%6X%3d %-30s%-7s%-6s %s",local_28,param_2,param_3,param_5,acStack_440,local_444,
           local_420);
  }
  if (local_24 != 0) {
    while (local_38 < local_2c) {
      uVar5 = *local_38;
      local_38 = (uint32_t *)((int)local_38 + 1);
      printf(" %02X",(uint)(byte)uVar5);
    }
  }
  if (param_4 != 0) {
    if (param_4 == -0x10012) {
      printf("    No Such Record");
    }
    else if (param_4 == -0x10020) {
      puts("    No Such Record");
      puts("Query Timed Out");
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
  }
  putchar(10);
  if ((DAT_0002a12c == 0x43) && ((param_2 & 2) != 0)) {
    DNSServiceReconfirmRecord(param_2,param_3,param_5,param_6,param_7,param_8,param_9);
  }
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}
