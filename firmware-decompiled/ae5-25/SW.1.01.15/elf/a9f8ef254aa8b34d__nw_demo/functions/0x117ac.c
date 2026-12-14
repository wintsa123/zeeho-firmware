// 功能：内部函数：中止执行流程或报告断言失败；调用 memset、sigaction、__errno_location、strerror、fprintf，使用字符串 "Unable to configure SIGHUP handler: %s "，并访问全局量 DAT_000251d0，按多分支选择处理路径。
// 名称：FUN_000117ac
// 地址：0x117ac
// 组件：nw_demo
// 反编译器：Ghidra 12.2

void FUN_000117ac(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  SPNetworkManager *pSVar4;
  SPWifiManager *pSVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  char *__format;
  uint __line;
  FILE *__stream;
  int local_d4;
  _union_1051 local_b4;
  undefined1 auStack_b0 [140];

  memset(&DAT_000251d0,0,0x88);
  DAT_000251cc = &LAB_00011ce0_1;
  memset(&DAT_00025144,0,0x88);
  DAT_00025140 = &LAB_00011ca8_1;
  memset(auStack_b0,0,0x88);
  local_b4.sa_handler = (__sighandler_t)&LAB_0001218c_1;
  iVar1 = sigaction(2,(sigaction *)&local_b4,(sigaction *)&DAT_000251cc);
  if (iVar1 == 0) {
    iVar1 = sigaction(1,(sigaction *)&local_b4,(sigaction *)&DAT_00025140);
    if (iVar1 == 0) goto LAB_0001181e;
    piVar2 = __errno_location();
    __stream = stderr;
    pcVar3 = strerror(*piVar2);
    __format = "Unable to configure SIGHUP handler: %s\n";
  }
  else {
    piVar2 = __errno_location();
    __stream = stderr;
    pcVar3 = strerror(*piVar2);
    __format = "Unable to configure SIGINT handler: %s\n";
  }
  fprintf(__stream,__format,pcVar3);
LAB_0001181e:
  if (param_1 == 1) {
    FUN_00011d18();
  }
  local_d4 = 0;
  do {
    iVar1 = getopt_long(param_1,param_2,"",&DAT_00024c64,&local_b4);
    if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    switch(iVar1) {
    default:
      FUN_00011d18();
      break;
    case 2:
      FUN_0001267c();
      break;
    case 3:
      FUN_00012f3c();
      break;
    case 4:
      if (2 < param_1) {
        local_d4 = atoi(*(char **)(param_2 + 8));
      }
      if (local_d4 < 1) {
        fputs("Use default duration: 1000s\n",stderr);
        iVar1 = 1000;
      }
      else {
        iVar1 = local_d4;
      }
      pSVar4 = (SPNetworkManager *)FUN_00012498();
      if (pSVar4 == (SPNetworkManager *)0x0) {
        __line = 0x2f4;
        pcVar3 = "nm";
LAB_000118dc:
                    /* WARNING: Subroutine does not return */
        __assert_fail(pcVar3,"NetworkServiceDemo.cpp",__line,"void networkServiceTestCbk(int)");
      }
      piVar2 = operator_new(4);
      *piVar2 = (int)&DAT_00024e24;
      (**(code **)(*(int *)pSVar4 + 0xc))(pSVar4,piVar2);
      pSVar5 = (SPWifiManager *)FUN_000124cc();
      if (pSVar5 == (SPWifiManager *)0x0) {
        __line = 0x2fa;
        pcVar3 = "wm";
        goto LAB_000118dc;
      }
      piVar6 = operator_new(4);
      *piVar6 = (int)&DAT_00024e44;
      (**(code **)(*(int *)pSVar5 + 0x24))(pSVar5,piVar6);
      piVar7 = operator_new(4);
      *piVar7 = (int)&DAT_00024e6c;
      (**(code **)(*(int *)pSVar5 + 0x2c))(pSVar5,piVar7);
      piVar8 = operator_new(4);
      *piVar8 = (int)&DAT_00024e58;
      (**(code **)(*(int *)pSVar5 + 0x34))(pSVar5,piVar8);
      fprintf(stderr,"Wait cbk duration:%d [IN]!!!\n",iVar1);
      do {
        sleep(1);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      fputs("Wait cbk [OUT]!!!\n",stderr);
      (**(code **)(*(int *)pSVar5 + 0x28))(pSVar5,piVar6);
      (**(code **)(*(int *)pSVar5 + 0x38))(pSVar5,piVar8);
      (**(code **)(*(int *)pSVar5 + 0x30))(pSVar5,piVar7);
      (**(code **)(*piVar6 + 4))(piVar6);
      (**(code **)(*piVar8 + 4))(piVar8);
      (**(code **)(*piVar7 + 4))(piVar7);
      (**(code **)(*(int *)pSVar4 + 0x10))(pSVar4,piVar2);
      (**(code **)(*piVar2 + 4))(piVar2);
      spnetwork::SPWifiManager::ReleaseInstance(pSVar5);
      spnetwork::SPNetworkManager::ReleaseInstance(pSVar4);
    }
  } while( true );
}
