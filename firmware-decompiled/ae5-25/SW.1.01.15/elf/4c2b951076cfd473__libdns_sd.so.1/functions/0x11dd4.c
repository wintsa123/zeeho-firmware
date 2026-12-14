// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 syslog、malloc、getenv、strlen、socket，使用字符串 "dnssd_clientstub DNSService operation with NU…"，并访问全局量 LAB_00011de6，根据条件分支处理。
// 名称：FUN_00011dd4
// 地址：0x11dd4
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00011dd4(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  size_t sVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  sockaddr local_90 [7];

  if (param_1 == (int *)0x0) {
    pcVar6 = "dnssd_clientstub DNSService operation with NULL DNSServiceRef";
LAB_00011de6:
    syslog(4,pcVar6);
    return 0xfffefffc;
  }
  if ((param_2 & 0x4000) != 0) {
    iVar8 = *param_1;
    if (iVar8 == 0) {
      pcVar6 = "dnssd_clientstub kDNSServiceFlagsShareConnection used with NULL DNSServiceRef";
      goto LAB_00011de6;
    }
    uVar10 = *(uint *)(iVar8 + 8);
    iVar7 = *(int *)(iVar8 + 0x18);
    if (((((int)uVar10 < 0) || ((*(uint *)(iVar8 + 0xc) ^ uVar10) != 0x12345678)) ||
        ((iVar7 != 1 && (iVar7 != 0x13)))) || (*(int *)(iVar8 + 4) != 0)) {
      syslog(4,
             "dnssd_clientstub kDNSServiceFlagsShareConnection used with invalid DNSServiceRef %p %08X %08X op %d"
             ,iVar8,uVar10,*(uint *)(iVar8 + 0xc),iVar7);
      *param_1 = 0;
      return 0xfffefffb;
    }
  }
  puVar1 = malloc(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    syslog(4,"dnssd_clientstub ConnectToServer: malloc failed");
    *param_1 = 0;
LAB_00011e50:
    uVar2 = 0xfffefffd;
  }
  else {
    puVar1[10] = param_4;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0xedcba987;
    puVar1[6] = param_3;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xb] = param_5;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[0xe] = 0;
    puVar1[0xc] = param_6;
    puVar1[0xd] = 0;
    if ((param_2 & 0x4000) == 0) {
      pcVar6 = getenv("DNSSD_UDS_PATH");
      if (pcVar6 == (char *)0x0) {
        pcVar6 = "/var/run/mdnsd";
      }
      else {
        sVar3 = strlen(pcVar6);
        if (0x6b < sVar3) {
          syslog(4,"dnssd_clientstub ConnectToServer: using default path since env len is invalid");
          pcVar6 = "/var/run/mdnsd";
        }
      }
      *param_1 = 0;
      uVar10 = socket(1,1,0);
      puVar1[2] = uVar10;
      puVar1[3] = uVar10 ^ 0x12345678;
      if ((int)uVar10 < 0) {
        piVar4 = __errno_location();
        iVar8 = *piVar4;
        pcVar6 = strerror(iVar8);
        syslog(4,"dnssd_clientstub ConnectToServer: socket failed %d %s",iVar8,pcVar6);
        FUN_00011960(puVar1);
        goto LAB_00011e50;
      }
      local_90[0].sa_family = 1;
      sVar3 = strlen(pcVar6);
      if (sVar3 < 0x6c) {
        memcpy(local_90[0].sa_data,pcVar6,sVar3 + 1);
      }
      else {
        local_90[0].sa_data[0] = '\0';
      }
      iVar8 = 0;
      while (iVar7 = connect(puVar1[2],local_90,0x6e), iVar7 != 0) {
        iVar8 = iVar8 + 1;
        if (iVar8 == 4) {
          piVar4 = __errno_location();
          uVar2 = puVar1[2];
          iVar8 = *piVar4;
          pcVar5 = strerror(iVar8);
          syslog(4,
                 "dnssd_clientstub ConnectToServer: connect() failed path:%s Socket:%d Err:%d Errno:%d %s"
                 ,pcVar6,uVar2,iVar7,iVar8,pcVar5);
          close(puVar1[2]);
          FUN_00011960(puVar1);
          return 0xfffeffe5;
        }
        syslog(4,"dnssd_clientstub ConnectToServer: connect()-> No of tries: %d",iVar8);
        sleep(1);
      }
    }
    else {
      puVar9 = (undefined4 *)*param_1;
      for (puVar11 = *(undefined4 **)*param_1; puVar11 != (undefined4 *)0x0;
          puVar11 = (undefined4 *)*puVar11) {
        puVar9 = puVar11;
      }
      *puVar9 = puVar1;
      iVar8 = *(int *)(*param_1 + 0x10) + 1;
      *(int *)(*param_1 + 0x10) = iVar8;
      if (iVar8 == 0) {
        *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
      }
      iVar8 = *param_1;
      puVar1[1] = iVar8;
      puVar1[2] = *(undefined4 *)(iVar8 + 8);
      puVar1[3] = *(undefined4 *)(iVar8 + 0xc);
      uVar2 = *(undefined4 *)(iVar8 + 0x14);
      puVar1[4] = *(undefined4 *)(iVar8 + 0x10);
      puVar1[5] = uVar2;
    }
    uVar2 = 0;
    *param_1 = (int)puVar1;
  }
  return uVar2;
}
