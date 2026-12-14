// 功能：实现 DNSServiceSleepKeepalive：执行同步、等待或加解锁操作；调用 getsockname、__errno_location、syslog、getpeername、inet_ntop，使用字符串 "DNSServiceSleepKeepalive: getsockname %d "，并访问全局量 LAB_0001311a，根据条件分支处理。
// 名称：DNSServiceSleepKeepalive
// 地址：0x130dc
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceSleepKeepalive
              (int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *__ptr;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint param3;
  socklen_t local_320;
  socklen_t local_31c [2];
  char acStack_314 [12];
  char acStack_308 [48];
  char acStack_2d8 [48];
  sockaddr local_2a8 [8];
  sockaddr asStack_228 [8];
  char acStack_1a8 [128];
  char local_128;
  char acStack_127 [259];

  local_31c[1] = 0;
  if (param_4 == 0) {
    return -0x10004;
  }
  local_320 = 0x80;
  iVar1 = getsockname(param_3,local_2a8,&local_320);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar4 = "DNSServiceSleepKeepalive: getsockname %d\n";
    iVar1 = *piVar2;
LAB_0001311a:
    syslog(4,pcVar4,iVar1);
    return -0x10004;
  }
  local_31c[0] = 0x80;
  iVar1 = getpeername(param_3,asStack_228,local_31c);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar4 = "DNSServiceSleepKeepalive: getpeername %d\n";
    iVar1 = *piVar2;
    goto LAB_0001311a;
  }
  if (local_320 == local_31c[0]) {
    if (local_2a8[0].sa_family == 2) {
      pcVar4 = inet_ntop(2,asStack_228[0].sa_data + 2,acStack_2d8,0x2e);
      if (pcVar4 == (char *)0x0) {
        piVar2 = __errno_location();
        pcVar4 = "DNSServiceSleepKeepalive remote info failed %d";
        iVar1 = *piVar2;
      }
      else {
        pcVar4 = inet_ntop(2,local_2a8[0].sa_data + 2,acStack_308,0x2e);
        if (pcVar4 != (char *)0x0) {
          uVar5 = ((ushort)asStack_228[0].sa_data._0_2_ & 0xff) << 8 |
                  (uint)((ushort)asStack_228[0].sa_data._0_2_ >> 8);
          param3 = (uint)(byte)local_2a8[0].sa_data[5] +
                   (uint)(byte)local_2a8[0].sa_data[2] + (uint)(byte)local_2a8[0].sa_data[3] +
                   (uint)(byte)local_2a8[0].sa_data[4] + (uint)(ushort)local_2a8[0].sa_data._0_2_;
          uVar6 = ((ushort)local_2a8[0].sa_data._0_2_ & 0xff) << 8 |
                  (uint)((ushort)local_2a8[0].sa_data._0_2_ >> 8);
          pcVar4 = "t=%u h=%s d=%s l=%u r=%u";
LAB_000131da:
          iVar1 = snprintf(acStack_127,0xff,pcVar4,param_4,acStack_308,acStack_2d8,uVar6,uVar5);
          local_128 = (char)iVar1 + '\x01';
          iVar3 = snprintf(acStack_314,10,"%u",param3);
          if (iVar3 != 10) {
            snprintf(acStack_1a8,0x80,"%s.%s",acStack_314,"_keepalive._dns-sd._udp.local");
            __ptr = malloc(8);
            if (__ptr == (undefined4 *)0x0) {
              return -0x10003;
            }
            *__ptr = param_5;
            __ptr[1] = param_6;
            iVar3 = DNSServiceCreateConnection(param_1);
            if ((iVar3 == 0) &&
               (iVar3 = DNSServiceRegisterRecord
                                  (*param_1,local_31c + 1,0x20,0,acStack_1a8,10,1,
                                   iVar1 + 2U & 0xffff,&local_128,0,0x11431,__ptr), iVar3 == 0)) {
              *(undefined4 **)(*param_1 + 0x38) = __ptr;
              return 0;
            }
            syslog(4,"DNSServiceSleepKeepalive cannot create connection");
            free(__ptr);
            return iVar3;
          }
          pcVar4 = "DNSServiceSleepKeepalive could not fit unique";
          goto LAB_00013160;
        }
        piVar2 = __errno_location();
        pcVar4 = "DNSServiceSleepKeepalive local info failed %d";
        iVar1 = *piVar2;
      }
    }
    else {
      pcVar4 = inet_ntop(10,asStack_228[0].sa_data + 6,acStack_2d8,0x2e);
      if (pcVar4 == (char *)0x0) {
        piVar2 = __errno_location();
        pcVar4 = "DNSServiceSleepKeepalive remote6 info failed %d";
        iVar1 = *piVar2;
      }
      else {
        pcVar4 = inet_ntop(10,local_2a8[0].sa_data + 6,acStack_308,0x2e);
        if (pcVar4 != (char *)0x0) {
          iVar3 = 0;
          iVar1 = 0;
          pcVar4 = local_2a8[0].sa_data + 6;
          do {
            iVar1 = iVar1 + 1;
            iVar3 = iVar3 + (uint)(byte)*pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (iVar1 != 0x10);
          param3 = iVar3 + (uint)(ushort)local_2a8[0].sa_data._0_2_;
          uVar6 = ((ushort)local_2a8[0].sa_data._0_2_ & 0xff) << 8 |
                  (uint)((ushort)local_2a8[0].sa_data._0_2_ >> 8);
          uVar5 = ((ushort)asStack_228[0].sa_data._0_2_ & 0xff) << 8 |
                  (uint)((ushort)asStack_228[0].sa_data._0_2_ >> 8);
          pcVar4 = "t=%u H=%s D=%s l=%u r=%u";
          goto LAB_000131da;
        }
        piVar2 = __errno_location();
        pcVar4 = "DNSServiceSleepKeepalive local6 info failed %d";
        iVar1 = *piVar2;
      }
    }
    syslog(4,pcVar4,iVar1);
  }
  else {
    pcVar4 = "DNSServiceSleepKeepalive local/remote info not same";
LAB_00013160:
    syslog(4,pcVar4);
  }
  return -0x10001;
}
