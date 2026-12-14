// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00012498、operator_new、fputs、FUN_000122c0、std::__cxx11::string::_M_dispose，使用字符串 "nm"，并访问全局量 DAT_00024e24，根据条件分支处理。
// 名称：FUN_0001267c
// 地址：0x1267c
// 组件：nw_demo
// 反编译器：Ghidra 12.2

void FUN_0001267c(void)

{
  SPNetworkManager *pSVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  SPWifiManager *pSVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  FILE *__stream;
  __ssize_t _Var9;
  char *pcVar10;
  size_t sVar11;
  char *pcVar12;
  string *psVar13;
  int iVar14;
  uint __line;
  code *pcVar15;
  SPWifiManager *pSVar16;
  char *local_1e0;
  size_t local_1dc;
  undefined1 auStack_1d8 [24];
  char *local_1c0;
  undefined4 local_1bc;
  char local_1b8 [16];
  char *local_1a8;
  undefined4 uStack_1a4;
  char local_1a0 [16];
  char *local_190;
  undefined4 uStack_18c;
  char local_188 [16];
  char *local_178;
  undefined4 uStack_174;
  char local_170 [16];
  char *local_160;
  undefined4 local_15c;
  char local_158 [16];
  string asStack_148 [24];
  string *local_130;
  char acStack_12c [64];
  SoftapConfig aSStack_ec [24];
  char acStack_d4 [24];
  char acStack_bc [24];
  char acStack_a4 [24];
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined1 local_84;

  pSVar1 = (SPNetworkManager *)FUN_00012498();
  if (pSVar1 == (SPNetworkManager *)0x0) {
    __line = 0x1d5;
    pcVar2 = "nm";
  }
  else {
    piVar3 = operator_new(4);
    *piVar3 = (int)&DAT_00024e24;
    iVar4 = (**(code **)(*(int *)pSVar1 + 0xc))(pSVar1,piVar3);
    if (iVar4 < 0) {
      fputs("registNetDevMsgListener fail\n",stderr);
    }
    iVar4 = (**(code **)(*(int *)pSVar1 + 0x14))(pSVar1);
    if (iVar4 < 0) {
      fputs("startup fail\n",stderr);
    }
    pcVar15 = *(code **)(*(int *)pSVar1 + 0x1c);
    FUN_000122c0(aSStack_ec,&DAT_00013a8f);
    iVar4 = (*pcVar15)(pSVar1,aSStack_ec);
    std::__cxx11::string::_M_dispose();
    if (iVar4 < 0) {
      fputs("enableNetDevice fail\n",stderr);
    }
    while (DAT_00025258 == (char *)0x0) {
      fputs("Waiting for the WiFi network device to attach...\n",stderr);
      sleep(1);
    }
    FUN_000122c0(auStack_1d8);
    pSVar5 = (SPWifiManager *)FUN_000124cc();
    if (pSVar5 != (SPWifiManager *)0x0) {
      piVar6 = operator_new(4);
      *piVar6 = (int)&DAT_00024e44;
      iVar4 = (**(code **)(*(int *)pSVar5 + 0x24))(pSVar5,piVar6);
      if (iVar4 < 0) {
        fputs("registApEventListener fail\n",stderr);
      }
      network::SoftapConfig::SoftapConfig(aSStack_ec);
      std::__cxx11::string::assign((char *)aSStack_ec);
      std::__cxx11::string::assign(acStack_d4);
      std::__cxx11::string::assign(acStack_bc);
      std::__cxx11::string::assign(acStack_a4);
      local_8c = 6;
      uStack_88 = 0xf;
      local_84 = 0;
      iVar4 = (**(code **)(*(int *)pSVar5 + 8))(pSVar5,aSStack_ec);
      if (iVar4 < 0) {
        fputs("setWifiApConfig fail\n",stderr);
      }
      iVar4 = (**(code **)(*(int *)pSVar5 + 0x18))(pSVar5,auStack_1d8);
      if (iVar4 < 0) {
        fputs("enableWifiAp fail\n",stderr);
      }
      else {
        fputs("Start Wifi AP Success, Find Wifi AP[NetworkServiceDemoAP] on your phone, Password:12345678\n"
              ,stderr);
        sleep(0x1e);
      }
      iVar4 = (**(code **)(*(int *)pSVar5 + 0x1c))(pSVar5,auStack_1d8);
      if (iVar4 < 0) {
        fputs("disableWifiAp fail\n",stderr);
      }
      iVar4 = (**(code **)(*(int *)pSVar5 + 0x28))(pSVar5,piVar6);
      if (iVar4 < 0) {
        fputs("unregistApEventListener fail\n",stderr);
      }
      piVar7 = operator_new(4);
      *piVar7 = (int)&DAT_00024e58;
      iVar4 = (**(code **)(*(int *)pSVar5 + 0x34))(pSVar5,piVar7);
      if (iVar4 < 0) {
        fputs("registP2pEventListener fail\n",stderr);
      }
      pSVar16 = pSVar5 + 8;
      pcVar15 = *(code **)(*(int *)(pSVar5 + 8) + 8);
      FUN_000122c0(acStack_12c,"NetworkServiceDemoP2P");
      iVar4 = (*pcVar15)(pSVar16,acStack_12c);
      std::__cxx11::string::_M_dispose();
      if (iVar4 < 0) {
        fputs("setP2pDeviceName fail\n",stderr);
      }
      iVar4 = (**(code **)(*(int *)(pSVar5 + 8) + 0x24))(pSVar16,auStack_1d8);
      if (iVar4 < 0) {
        fputs("enableWifiP2p fail\n",stderr);
      }
      iVar4 = (**(code **)(*(int *)(pSVar5 + 8) + 0x34))(pSVar16,auStack_1d8,0);
      if (iVar4 < 0) {
        fputs("startP2pListen fail\n",stderr);
      }
      while (DAT_0002513c == (void *)0x0) {
        fputs("Waiting for the peer phone to initiate a P2P connection request...\n",stderr);
        sleep(1);
      }
      pcVar15 = *(code **)(*(int *)(pSVar5 + 8) + 0x3c);
      FUN_000122c0(acStack_12c);
      iVar4 = (*pcVar15)(pSVar16,auStack_1d8,acStack_12c);
      std::__cxx11::string::_M_dispose();
      if (iVar4 < 0) {
        fputs("p2pConnect fail\n",stderr);
      }
      sleep(0x1e);
      iVar4 = (**(code **)(*(int *)(pSVar5 + 8) + 0x40))(pSVar16,auStack_1d8);
      if (iVar4 < 0) {
        fputs("p2pDisconnect fail\n",stderr);
      }
      iVar4 = (**(code **)(*(int *)(pSVar5 + 8) + 0x28))(pSVar16,auStack_1d8);
      if (iVar4 < 0) {
        fputs("disableWifiP2p fail\n",stderr);
      }
      iVar4 = (**(code **)(*(int *)pSVar5 + 0x38))(pSVar5,piVar7);
      if (iVar4 < 0) {
        fputs("disableWifiP2p fail\n",stderr);
      }
      piVar8 = operator_new(4);
      *piVar8 = (int)&DAT_00024e6c;
      iVar4 = (**(code **)(*(int *)pSVar5 + 0x2c))(pSVar5,piVar8);
      if (iVar4 < 0) {
        fputs("registStaEventListener fail\n",stderr);
      }
      pSVar16 = pSVar5 + 4;
      iVar4 = (**(code **)(*(int *)(pSVar5 + 4) + 8))(pSVar16,auStack_1d8);
      if (iVar4 < 0) {
        fputs("enableWifiSta fail\n",stderr);
      }
      iVar4 = (**(code **)(*(int *)(pSVar5 + 4) + 0x10))(pSVar16,auStack_1d8);
      if (iVar4 < 0) {
        fputs("staScan fail\n",stderr);
      }
      while (DAT_00025124 == '\0') {
        fputs("Waiting for Station scan...\n",stderr);
        sleep(1);
      }
      snprintf(acStack_12c,0x40,"/var/run/wpa_supplicant/%s_scan_result",DAT_00025258);
      __stream = fopen64(acStack_12c,"r");
      if (__stream != (FILE *)0x0) {
        local_1e0 = malloc(0x400);
        local_1c0 = local_1b8;
        local_1a8 = local_1a0;
        uStack_1a4 = 0;
        local_190 = local_188;
        uStack_18c = 0;
        local_178 = local_170;
        uStack_174 = 0;
        local_160 = local_158;
        local_1bc = 0;
        local_1b8[0] = '\0';
        local_1a0[0] = '\0';
        local_188[0] = '\0';
        local_170[0] = '\0';
        local_15c = 0;
        local_158[0] = '\0';
        while ((_Var9 = getline(&local_1e0,&local_1dc,__stream), pcVar2 = local_1e0, _Var9 != -1 &&
               (local_1dc != 0))) {
          pcVar10 = strstr(local_1e0,"bssid");
          if ((pcVar10 == (char *)0x0) && (sVar11 = strlen(pcVar2), 0x11 < sVar11)) {
            pcVar2[0x11] = '\0';
            std::__cxx11::string::assign((char *)&local_1c0);
            if ((pcVar2[0x12] != '\0') && (pcVar2 = strchr(pcVar2 + 0x12,9), pcVar2 != (char *)0x0))
            {
              *pcVar2 = '\0';
              std::__cxx11::string::assign((char *)&local_1a8);
              if ((pcVar2[1] != '\0') && (pcVar2 = strchr(pcVar2 + 1,9), pcVar2 != (char *)0x0)) {
                *pcVar2 = '\0';
                std::__cxx11::string::assign((char *)&local_190);
                if ((pcVar2[1] != '\0') && (pcVar2 = strchr(pcVar2 + 1,9), pcVar2 != (char *)0x0)) {
                  *pcVar2 = '\0';
                  std::__cxx11::string::assign((char *)&local_178);
                  pcVar10 = pcVar2 + 1;
                  if ((((pcVar2[1] != '\0') &&
                       ((pcVar12 = strchr(pcVar10,10), pcVar12 == (char *)0x0 ||
                        (*pcVar12 = '\0', pcVar2[1] != '\0')))) &&
                      ((pcVar12 = strchr(pcVar10,0xd), pcVar12 == (char *)0x0 ||
                       (*pcVar12 = '\0', pcVar2[1] != '\0')))) &&
                     (pcVar10 = strchr(pcVar10,0x2c), pcVar10 != (char *)0x0)) {
                    *pcVar10 = '\0';
                  }
                  if ((pcVar2[1] != '\0') && (pcVar2[1] != '\\')) {
                    std::__cxx11::string::assign((char *)&local_160);
                    std::__cxx11::string::string(asStack_148,(string *)&local_160);
                    iVar4 = android::SortedVectorImpl::indexOf(&DAT_00025110);
                    std::__cxx11::string::_M_dispose();
                    if (iVar4 < 0) {
                      psVar13 = operator_new(0x78);
                      memset(psVar13,0,0x78);
                      *(string **)psVar13 = psVar13 + 8;
                      *(string **)(psVar13 + 0x18) = psVar13 + 0x20;
                      *(string **)(psVar13 + 0x30) = psVar13 + 0x38;
                      psVar13[8] = (string)0x0;
                      *(string **)(psVar13 + 0x48) = psVar13 + 0x50;
                      psVar13[0x20] = (string)0x0;
                      psVar13[0x38] = (string)0x0;
                      psVar13[0x50] = (string)0x0;
                      *(string **)(psVar13 + 0x60) = psVar13 + 0x68;
                      psVar13[0x68] = (string)0x0;
                      std::__cxx11::string::_M_assign(psVar13);
                      std::__cxx11::string::_M_assign(psVar13 + 0x18);
                      std::__cxx11::string::_M_assign(psVar13 + 0x30);
                      std::__cxx11::string::_M_assign(psVar13 + 0x48);
                      std::__cxx11::string::_M_assign(psVar13 + 0x60);
                      fprintf(stderr,"Bssid:%s, freq:%s, signal:%s, flag:%s, ssid:%s\n",local_1c0,
                              local_1a8,local_190,local_178,local_160);
                      std::__cxx11::string::string(asStack_148,(string *)&local_160);
                      local_130 = psVar13;
                      android::SortedVectorImpl::add(&DAT_00025110);
                      std::__cxx11::string::_M_dispose();
                    }
                    else {
                      psVar13 = *(string **)(iVar4 * 0x1c + DAT_00025114 + 0x18);
                      iVar4 = atoi(*(char **)(psVar13 + 0x30));
                      iVar14 = atoi(local_190);
                      if (iVar4 <= iVar14) {
                        std::__cxx11::string::_M_assign(psVar13);
                        std::__cxx11::string::_M_assign(psVar13 + 0x18);
                        std::__cxx11::string::_M_assign(psVar13 + 0x30);
                        std::__cxx11::string::_M_assign(psVar13 + 0x48);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        free(local_1e0);
        fclose(__stream);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
      iVar4 = (**(code **)(*(int *)(pSVar5 + 4) + 0x18))(pSVar16,auStack_1d8);
      if (iVar4 < 0) {
        fputs("staDisconnect fail\n",stderr);
      }
      iVar4 = (**(code **)(*(int *)(pSVar5 + 4) + 0xc))(pSVar16,auStack_1d8);
      if (iVar4 < 0) {
        fputs("disableWifiSta fail\n",stderr);
      }
      iVar4 = (**(code **)(*(int *)pSVar5 + 0x30))(pSVar5,piVar8);
      if (iVar4 < 0) {
        fputs("unregistStaEventListener fail\n",stderr);
      }
      iVar4 = (**(code **)(*(int *)pSVar1 + 0x10))(pSVar1,piVar3);
      if (iVar4 < 0) {
        fputs("unregistNetDevMsgListener fail\n",stderr);
      }
      (**(code **)(*piVar3 + 4))(piVar3);
      (**(code **)(*piVar6 + 4))(piVar6);
      (**(code **)(*piVar7 + 4))(piVar7);
      (**(code **)(*piVar8 + 4))(piVar8);
      if (DAT_00025258 != (char *)0x0) {
        free(DAT_00025258);
      }
      if (DAT_0002513c != (void *)0x0) {
        free(DAT_0002513c);
      }
      spnetwork::SPWifiManager::ReleaseInstance(pSVar5);
      spnetwork::SPNetworkManager::ReleaseInstance(pSVar1);
      network::SoftapConfig::~SoftapConfig(aSStack_ec);
      std::__cxx11::string::_M_dispose();
      return;
    }
    __line = 0x1e9;
    pcVar2 = "wm";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar2,"NetworkServiceDemo.cpp",__line,"void networkServiceDemo()");
}
