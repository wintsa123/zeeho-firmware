// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00196ee0、FUN_001a9238、FUN_001a9198、FUN_0019c068、strlen，使用字符串 "Connection time-out"，并访问全局量 LAB_0019b54e，按多分支选择处理路径。
// 名称：FUN_0019b4c0
// 地址：0x19b4c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_0019b4c0(char *param_1,char *param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  size_t sVar1;
  int iVar2;
  int extraout_r1;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  size_t local_17c;
  int *local_174;
  int local_170 [16];
  char local_130 [2];
  undefined2 local_12e;
  undefined4 local_12c;
  char local_128 [260];

  uVar5 = *param_5;
  iVar7 = param_5[0x34];
  uVar4 = param_5[param_4 + 0x69];
  FUN_00196ee0(uVar5,0,1);
  if (extraout_r1 < 0) {
    FUN_001a9238(uVar5,"Connection time-out");
    return 0x1c;
  }
  if ((int)((uint)*(byte *)(param_5 + 0x95) << 0x19) < 0) {
    if (iVar7 == 6) {
      pcVar3 = "a";
    }
    else {
      pcVar3 = "";
    }
    FUN_001a9198(*param_5,"SOCKS4%s: connecting to HTTP proxy %s port %d\n",pcVar3,param_2,param_3);
  }
  FUN_0019c068(uVar4,0);
  FUN_001a9198(uVar5,"SOCKS4 communication to %s:%d\n",param_2,param_3);
  local_12e = CONCAT11((char)param_3,(char)((uint)param_3 >> 8));
  local_130[0] = '\x04';
  local_130[1] = '\x01';
  if (iVar7 == 6) {
    local_128[0] = '\0';
    if (param_1 != (char *)0x0) goto LAB_0019b54e;
    iVar6 = 9;
LAB_0019b6ee:
    local_12c = 0x1000000;
    local_17c = strlen(param_2);
    local_17c = local_17c + 1;
    iVar2 = local_17c + iVar6;
    if (iVar2 < 0x107) {
      memcpy(local_130 + iVar6,param_2,local_17c);
      goto LAB_0019b57a;
    }
  }
  else {
    iVar2 = FUN_001a2a70(param_5,param_2,param_3,0,&local_174);
    if (iVar2 == -1) {
      return 5;
    }
    if (iVar2 == 1) {
      FUN_0019cff0(param_5,&local_174);
    }
    if ((local_174 == (int *)0x0) || (iVar2 = *local_174, iVar2 == 0)) {
LAB_0019b640:
      FUN_001a9238(uVar5,"Failed to resolve \"%s\" for SOCKS4 connect.",param_2);
      return 6;
    }
    FUN_001a243c(iVar2,local_170,0x40);
    if (*(int *)(iVar2 + 4) != 2) {
      FUN_001a9238(uVar5,"SOCKS4 connection to %s not supported\n",local_170);
      FUN_001a2694(uVar5,local_174);
      goto LAB_0019b640;
    }
    local_12c = *(uint *)(*(int *)(iVar2 + 0x18) + 4);
    FUN_001a9198(uVar5,"SOCKS4 connect to IPv4 %s (locally resolved)\n",local_170);
    FUN_001a2694(uVar5,local_174);
    local_128[0] = '\0';
    if (param_1 == (char *)0x0) {
      sVar1 = strlen(local_128);
      iVar2 = sVar1 + 9;
      local_17c = 0;
      goto LAB_0019b57a;
    }
LAB_0019b54e:
    local_128[0] = '\0';
    sVar1 = strlen(param_1);
    if (0xfd < sVar1) {
      FUN_001a9238(uVar5,"Too long SOCKS proxy name, can\'t use!\n");
      return 7;
    }
    iVar6 = sVar1 + 9;
    memcpy(local_128,param_1,sVar1 + 1);
    if (iVar7 == 6) goto LAB_0019b6ee;
  }
  iVar2 = iVar6;
  local_17c = 0;
LAB_0019b57a:
  iVar6 = FUN_001a937c(param_5,uVar4,local_130,iVar2,local_170);
  if ((iVar6 == 0) && (local_170[0] == iVar2)) {
    if (local_17c == 0 && iVar7 == 6) {
      sVar1 = strlen(param_2);
      iVar2 = FUN_001a937c(param_5,uVar4,param_2,sVar1 + 1,local_170);
      if ((iVar2 != 0) || (local_170[0] != sVar1 + 1)) {
        FUN_001a9238(uVar5,"Failed to send SOCKS4 connect request.");
        return 7;
      }
    }
    iVar2 = FUN_0019b440(param_5,uVar4,local_130,8,&local_174);
    if ((iVar2 == 0) && (local_174 == (int *)&DAT_00000008)) {
      if (local_130[0] == '\0') {
        switch(local_130[1]) {
        case 'Z':
          if (iVar7 == 6) {
            pcVar3 = "a";
          }
          else {
            pcVar3 = "";
          }
          FUN_001a9198(uVar5,"SOCKS4%s request granted.\n",pcVar3);
          FUN_0019c068(uVar4,1);
          return 0;
        case '[':
          FUN_001a9238(uVar5,
                       "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed."
                       ,local_12c & 0xff,local_12c._1_1_,local_12c._2_1_,local_12c._3_1_,
                       local_12e << 8 | local_12e >> 8,0x5b);
          break;
        case '\\':
          FUN_001a9238(uVar5,
                       "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server cannot connect to identd on the client."
                       ,local_12c & 0xff,local_12c._1_1_,local_12c._2_1_,local_12c._3_1_,
                       local_12e << 8 | local_12e >> 8,0x5c);
          break;
        case ']':
          FUN_001a9238(uVar5,
                       "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client program and identd report different user-ids."
                       ,local_12c & 0xff,local_12c._1_1_,local_12c._2_1_,local_12c._3_1_,
                       local_12e << 8 | local_12e >> 8,0x5d);
          break;
        default:
          FUN_001a9238(uVar5,"Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.",
                       local_12c & 0xff,local_12c._1_1_,local_12c._2_1_,local_12c._3_1_,
                       local_12e << 8 | local_12e >> 8,local_130[1]);
        }
      }
      else {
        FUN_001a9238(uVar5,"SOCKS4 reply has wrong version, version should be 0.");
      }
    }
    else {
      FUN_001a9238(uVar5,"Failed to receive SOCKS4 connect request ack.");
    }
  }
  else {
    FUN_001a9238(uVar5,"Failed to send SOCKS4 connect request.");
  }
  return 7;
}
