// 功能：实现 wpa_cli_attach：处理相关业务逻辑；调用 wpa_printf、eloop_init、pthread_create、__errno_location、strerror，使用字符串 "Invalid parameter, Attach wpa_cli fail!"，并访问全局量 DAT_00033264，根据条件分支处理。
// 名称：wpa_cli_attach
// 地址：0x18830
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int * wpa_cli_attach(char *param_1,char *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  int local_2c [2];

  if ((param_1 == (char *)0x0) || (param_5 == 0)) {
    wpa_printf(5,"Invalid parameter, Attach wpa_cli fail!");
    return (int *)0x0;
  }
  iVar1 = eloop_init();
  if (iVar1 == 0) {
    iVar1 = pthread_create((pthread_t *)&DAT_00033264,(pthread_attr_t *)0x0,
                           (__start_routine *)&LAB_00016508_1,(void *)0x0);
    if (iVar1 == 0) goto LAB_0001888c;
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    pcVar8 = "eloop thread create fail,errno:%s, Break!";
    piVar2 = (int *)0x0;
  }
  else {
    wpa_printf(3,"Func:[%s] wpa cli eloop already started!","wpa_cli_attach");
LAB_0001888c:
    piVar2 = (int *)os_zalloc(0x54);
    if (piVar2 != (int *)0x0) {
      piVar2[7] = 5;
      piVar9 = piVar2 + 0xb;
      pcVar3 = strdup(param_1);
      if (param_2 == (char *)0x0) {
        param_2 = "/var/run/wpa_supplicant";
      }
      piVar2[9] = param_3;
      piVar2[5] = (int)param_2;
      piVar2[0xb] = (int)piVar9;
      piVar2[0xc] = (int)piVar9;
      piVar2[10] = 1;
      piVar2[0xd] = (int)(piVar2 + 0xd);
      piVar2[0xe] = (int)(piVar2 + 0xd);
      piVar2[0xf] = (int)(piVar2 + 0xf);
      piVar2[0x10] = (int)(piVar2 + 0xf);
      piVar2[0x11] = (int)(piVar2 + 0x11);
      piVar2[0x12] = (int)(piVar2 + 0x11);
      piVar2[0x13] = (int)(piVar2 + 0x13);
      piVar2[0x14] = (int)(piVar2 + 0x13);
      piVar2[6] = (int)pcVar3;
      wpa_printf(3,"Attach wpa_cli-%s\n%s\n%s",
                 "wpa_cli v2.10-rtw-9-g422792039\nCopyright (c) 2004-2017, Jouni Malinen <j@w1.fi> and contributors"
                 ,pcVar3,param_2);
      iVar1 = 0x10;
      wpa_printf(3,"\nInteractive mode\n");
      while (piVar2[2] == 0) {
        iVar5 = FUN_000168f0(piVar2);
        if (iVar5 == 0) {
          iVar1 = piVar2[2];
          pcVar3 = (char *)os_zalloc(0x1000);
          if (pcVar3 == (char *)0x0) {
            wpa_printf(5,"Func[%s][%d] Malloc fail,Break!","update_bssid_list",0xd55);
            goto LAB_00018926;
          }
          local_2c[0] = 0xfff;
          if ((iVar1 == 0) ||
             (iVar1 = wpa_ctrl_request(iVar1,"BSS RANGE=ALL MASK=0x2",0x16,pcVar3,local_2c,0),
             iVar1 < 0)) goto LAB_000189ee;
          pcVar3[local_2c[0]] = '\0';
          pcVar8 = pcVar3;
          goto LAB_0001899c;
        }
        usleep(500000);
        iVar1 = iVar1 + -1;
        if (iVar1 == 0) {
          wpa_printf(5,"Func:[%s]- Attach fail, Break!","wpa_cli_attach");
          FUN_00015f3a(piVar2);
          return (int *)0x0;
        }
      }
      goto LAB_0001893e;
    }
    pcVar3 = "wpa_cli_attach";
    pcVar8 = "Func:[%s]-wpa_cli_init fail, Break!";
  }
  uVar4 = 5;
  goto LAB_0001887c;
LAB_0001899c:
  pcVar6 = strstr(pcVar8,"bssid=");
  if (pcVar6 == (char *)0x0) goto LAB_000189ee;
  pcVar7 = strchr(pcVar6 + 6,10);
  if (pcVar7 == (char *)0x0) goto LAB_000189ee;
  pcVar8 = pcVar7 + 1;
  *pcVar7 = '\0';
  cli_txt_list_add(piVar9,pcVar6 + 6);
  goto LAB_0001899c;
LAB_000189ee:
  free(pcVar3);
LAB_00018926:
  FUN_00015e64(piVar2[2],piVar2);
  FUN_00016768(piVar2[2],piVar2);
  wpa_printf(3,"#### Connection established. ####");
LAB_0001893e:
  eloop_register_timeout(piVar2[7],0,&LAB_000187c0_1,0,piVar2);
  *piVar2 = param_5;
  if (param_4 == 0) {
    wpa_printf(4,"Func:[%s]-WARN:Not set wpa event callback, Unable to receive wpa event!",
               "wpa_cli_attach");
  }
  else {
    piVar2[1] = param_4;
  }
  if (piVar2[9] != 0) {
    eloop_register_read_sock(piVar2[9],&LAB_00015c24_1,0,piVar2);
    return piVar2;
  }
  pcVar3 = "wpa_cli_attach";
  uVar4 = 4;
  pcVar8 = "Func:[%s]-WARN:Not set command socket, Unable to receive upper-level commands!";
LAB_0001887c:
  wpa_printf(uVar4,pcVar8,pcVar3);
  return piVar2;
}
