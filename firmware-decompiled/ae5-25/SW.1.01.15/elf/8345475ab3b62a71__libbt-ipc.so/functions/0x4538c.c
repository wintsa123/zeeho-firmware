// 功能：加载蓝牙默认配置与外部 btDefSetting.json：解析键值对并校验型号、串口、HFP/A2DP/AVRCP/SPP 等开关后写入全局配置。
// 名称：FUN_0004538c
// 地址：0x4538c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0004538c(char *param_1)

{
  char *pcVar1;
  int iVar2;
  FILE *__stream;
  void *__ptr;
  int iVar3;
  size_t sVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  byte bVar7;
  ushort uVar8;
  undefined4 *puVar9;
  char *unaff_r4;
  char *unaff_r5;
  char *unaff_r6;
  uint uVar10;
  void *unaff_r7;
  undefined4 *__dest;
  FILE *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int in_stack_00000000;
  uint in_stack_00000004;
  int in_stack_00000008;
  uint in_stack_0000000c;
  uint in_stack_00000010;
  uint in_stack_00000014;
  char cStack00000018;
  int in_stack_0000001c;
  short sStack00000020;
  char cStack00000022;
  char cStack00000024;
  uint in_stack_00000028;
  int in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_00000034;
  uint in_stack_00000038;
  int in_stack_0000003c;
  uint in_stack_00000040;
  int in_stack_00000044;
  uint in_stack_00000048;
  int in_stack_0000004c;
  uint in_stack_00000050;
  undefined4 uStack00000054;
  char cStack00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  undefined4 in_stack_00000064;
  uint in_stack_00000068;
  int in_stack_0000006c;
  uint in_stack_00000070;
  int in_stack_00000074;
  uint in_stack_00000078;
  int in_stack_0000007c;
  uint in_stack_00000080;
  int in_stack_00000084;
  uint in_stack_00000088;
  int in_stack_0000008c;
  uint in_stack_00000090;
  int in_stack_00000094;
  char cStack00000198;

code_r0x0004538c:
  sVar4 = strlen(param_1);
  if (3 < sVar4) {
    sVar4 = 4;
  }
  memcpy(unaff_r7,unaff_r5,sVar4);
  param_1 = unaff_r5;
LAB_00044888:
  do {
    bw_debug(0,"%-22s : [%s]",unaff_r4,param_1);
LAB_00044898:
    iVar2 = fgetc(unaff_r8);
    if (iVar2 == -1) {
LAB_00044a4c:
      fclose(unaff_r8);
      __stream = fopen("/media/flash/nvm/btDefSetting.json","r");
      if (__stream != (FILE *)0x0) {
        fseek(__stream,0,2);
        sVar4 = ftell(__stream);
        bw_debug(0,"found external json config file %d",sVar4);
        if (sVar4 != 0) {
          __ptr = calloc(sVar4 + 1,1);
          if (__ptr != (void *)0x0) {
            fseek(__stream,0,0);
            fread(__ptr,1,sVar4,__stream);
            cJSON_InitHooks(0);
            iVar2 = cJSON_Parse(__ptr);
            if (iVar2 != 0) {
              iVar3 = cJSON_GetObjectItem(iVar2,"bt_en_node");
              if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 4)) {
                DAT_00126100 = 0x7665642f;
                DAT_00126104 = 0x5f70732f;
                DAT_00126108 = 0x6f697067;
                DAT_0012610c = 0x2c;
                strcpy((char *)((int)&DAT_0012610c + 1),*(char **)(iVar3 + 0x10));
                bw_debug(0,"bt_en_node:%s",&DAT_00126100);
              }
              iVar3 = cJSON_GetObjectItem(iVar2,"serial_port");
              if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 4)) {
                pcVar1 = strcpy(&DAT_00126140,*(char **)(iVar3 + 0x10));
                bw_debug(0,"serial_port:%s",pcVar1);
              }
              iVar3 = cJSON_GetObjectItem(iVar2,"simplePair");
              if (iVar3 != 0) {
                *(ushort *)(in_stack_00000000 + 0xb4) =
                     *(ushort *)(in_stack_00000000 + 0xb4) & 0xfe3f |
                     (ushort)(*(int *)(iVar3 + 0x14) != 0) << 6;
                bw_debug(0,"simplePair:%d");
              }
              iVar3 = cJSON_GetObjectItem(iVar2,"autoAnswerEnable");
              if (iVar3 != 0) {
                if (*(int *)(iVar3 + 0x14) == 0) {
                  bVar7 = *(byte *)(in_stack_00000000 + 0xbc) & 0x1d;
                }
                else {
                  bVar7 = *(byte *)(in_stack_00000000 + 0xbc) & 0x1f | 2;
                }
                *(byte *)(in_stack_00000000 + 0xbc) =
                     *(byte *)(in_stack_00000000 + 0xbc) & 0xe0 | bVar7;
                bw_debug(0,"autoAnswerEnable:%d");
              }
              iVar3 = cJSON_GetObjectItem(iVar2,"pairingCode");
              if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 4)) {
                pcVar1 = strcpy((char *)(in_stack_00000000 + 0x62),*(char **)(iVar3 + 0x10));
                bw_debug(0,"pairingCode:%s",pcVar1);
              }
              iVar3 = cJSON_GetObjectItem(iVar2,"maxDownContactsSize");
              if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 3)) {
                **(undefined4 **)(in_stack_00000008 + 0x12dc) = *(undefined4 *)(iVar3 + 0x14);
                bw_debug(0,"maxDownContactsSize:%d");
              }
              iVar3 = cJSON_GetObjectItem(iVar2,"maxDownCallLogSize");
              if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 3)) {
                **(undefined4 **)(in_stack_00000008 + 0x155c) = *(undefined4 *)(iVar3 + 0x14);
                bw_debug(0,"maxDownCallLogSize:%d");
              }
              cJSON_Delete(iVar2);
            }
            free(__ptr);
          }
          fclose(__stream);
        }
      }
      return;
    }
    fseek(unaff_r8,-1,1);
    memset(unaff_r6,0,0x100);
    uVar10 = 0;
    iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    unaff_r4 = &cStack00000018;
    do {
      do {
        pcVar1 = fgets(unaff_r6,0x100,unaff_r8);
        if (pcVar1 == (char *)0x0) goto LAB_00044a4c;
        sVar4 = strlen(unaff_r6);
      } while (sVar4 < 3);
      if (unaff_r6[sVar4 - 1] == '\n') {
        memset(&cStack00000198,0,0x100);
        strncpy(&cStack00000198,unaff_r6,sVar4 - 1);
        memset(unaff_r6,0,0x100);
        strcpy(unaff_r6,&cStack00000198);
      }
      param_1 = &cStack00000058;
      _cStack00000018 = uVar10;
      in_stack_0000001c = iVar2;
      _sStack00000020 = iVar3;
      _cStack00000024 = uVar11;
      in_stack_00000028 = uVar10;
      in_stack_0000002c = iVar2;
      in_stack_00000030 = uVar10;
      in_stack_00000034 = iVar2;
      in_stack_00000038 = uVar10;
      in_stack_0000003c = iVar2;
      in_stack_00000040 = uVar10;
      in_stack_00000044 = iVar2;
      in_stack_00000048 = uVar10;
      in_stack_0000004c = iVar2;
      in_stack_00000050 = uVar10;
      uStack00000054 = iVar2;
      _cStack00000058 = uVar10;
      in_stack_0000005c = iVar2;
      in_stack_00000060 = iVar3;
      in_stack_00000064 = uVar11;
      in_stack_00000068 = uVar10;
      in_stack_0000006c = iVar2;
      in_stack_00000070 = uVar10;
      in_stack_00000074 = iVar2;
      in_stack_00000078 = uVar10;
      in_stack_0000007c = iVar2;
      in_stack_00000080 = uVar10;
      in_stack_00000084 = iVar2;
      in_stack_00000088 = uVar10;
      in_stack_0000008c = iVar2;
      in_stack_00000090 = uVar10;
      in_stack_00000094 = iVar2;
      pcVar1 = strchr(unaff_r6,0x3d);
    } while (pcVar1 == (char *)0x0);
    uVar10 = (int)pcVar1 - (int)unaff_r6;
    strncpy(unaff_r4,unaff_r6,uVar10);
    sVar4 = strlen(unaff_r6);
    strncpy(param_1,unaff_r6 + uVar10 + 1,~uVar10 + sVar4);
    if ((((_cStack00000018 == 0x48434143) && (in_stack_0000001c == 0x41505f45)) &&
        (sStack00000020 == 0x4854)) && ((cStack00000022 == '\0' && (cStack00000058 != '\0')))) {
      strcpy((char *)&DAT_00125f80,param_1);
      sVar4 = strlen(param_1);
      if (*(char *)((int)&uStack00000054 + sVar4 + 3) != '/') {
        sVar4 = strlen((char *)&DAT_00125f80);
        *(undefined2 *)((int)&DAT_00125f80 + sVar4) = 0x2f;
      }
      goto LAB_00044888;
    }
    if ((_cStack00000018 == unaff_r10) && (in_stack_0000001c == 0x505f5441)) {
      if (_sStack00000020 != 0x485441) {
        if (_cStack00000018 != unaff_r9) goto LAB_00044814;
LAB_00044974:
        if ((in_stack_0000001c != 0x545f454c) || (_sStack00000020 != 0x455059)) goto LAB_00044814;
        iVar2 = strcmp(param_1,"BT805B");
        if ((iVar2 != 0) &&
           ((iVar2 = strcmp(param_1,"BT805C"), iVar2 != 0 &&
            (iVar2 = strcmp(param_1,"BT805D"), iVar2 != 0)))) {
          iVar2 = strcmp(param_1,"BT825");
          if ((iVar2 != 0) &&
             ((iVar2 = strcmp(param_1,"BT825EB"), iVar2 != 0 &&
              (iVar2 = strcmp(param_1,"BW123"), iVar2 != 0)))) {
            iVar2 = strcmp(param_1,"BW101");
            if (iVar2 == 0) {
              uVar6 = 1;
              uVar5 = 4;
            }
            else {
              iVar2 = strcmp(param_1,"BW121");
              if (iVar2 == 0) {
                uVar6 = 1;
                uVar5 = 0x20;
              }
              else {
                iVar2 = strcmp(param_1,"BW2231");
                if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"BW2232"), iVar2 != 0))
                goto LAB_00044dba;
                uVar6 = 1;
                uVar5 = 0x100;
              }
            }
            goto LAB_00044c2a;
          }
          goto LAB_00044dba;
        }
        uVar6 = 4;
        uVar5 = 1;
LAB_00044c2a:
        *(undefined2 *)(in_stack_00000000 + 200) = uVar5;
        *(undefined1 *)(in_stack_00000000 + 0xca) = uVar6;
        strcpy(&DAT_00125fc0,param_1);
      }
      goto LAB_00044888;
    }
    if (_cStack00000018 == unaff_r9) goto LAB_00044974;
LAB_00044814:
    if ((((_cStack00000018 == unaff_r9) && (in_stack_0000001c == 0x435f454c)) &&
        (sStack00000020 == 0x4746)) && (cStack00000022 == '\0')) {
      strcpy(&DAT_00126000,param_1);
      goto LAB_00044888;
    }
    if (((_cStack00000018 == in_stack_00000004) && (in_stack_0000001c == 0x5f524444)) &&
       ((_sStack00000020 == 0x48544150 && ((cStack00000024 == '\0' && (cStack00000058 != '\0'))))))
    {
      strcpy(&DAT_001260c0,param_1);
      goto LAB_00044888;
    }
    iVar2 = strcmp(unaff_r4,"BTEN_INTERFACE");
    if (iVar2 == 0) {
      strcpy((char *)&DAT_00126100,param_1);
      goto LAB_00044888;
    }
    iVar2 = strcmp(unaff_r4,"UART_INTERFACE");
    if (iVar2 == 0) {
      if (DAT_00126140 == '\0') {
        strcpy(&DAT_00126140,param_1);
        goto LAB_00044888;
      }
      bw_debug(0,"%-22s : [%s]",unaff_r4,&DAT_00126140);
      goto LAB_00044898;
    }
    if ((((_cStack00000018 == in_stack_0000000c) && (in_stack_0000001c == 0x5541425f)) &&
        (_sStack00000020 == 0x54415244)) && (_cStack00000024 == 0x45)) {
      if (DAT_00126180 == '\0') {
        iVar2 = strcmp(param_1,"460800");
        if ((((((iVar2 != 0) && (iVar2 = strcmp(param_1,"512000"), iVar2 != 0)) &&
              (iVar2 = strcmp(param_1,"921600"), iVar2 != 0)) &&
             ((iVar2 = strcmp(param_1,"1000000"), iVar2 != 0 &&
              (iVar2 = strcmp(param_1,"1500000"), iVar2 != 0)))) &&
            (iVar2 = strcmp(param_1,"2000000"), iVar2 != 0)) &&
           (((iVar2 = strcmp(param_1,"2500000"), iVar2 != 0 &&
             (iVar2 = strcmp(param_1,"3000000"), iVar2 != 0)) &&
            ((iVar2 = strcmp(param_1,"3500000"), iVar2 != 0 &&
             (iVar2 = strcmp(param_1,"4000000"), iVar2 != 0)))))) goto LAB_00044dba;
        strcpy(&DAT_00126180,param_1);
        goto LAB_00044888;
      }
      bw_debug(0,"%-22s : [%s]",unaff_r4,&DAT_00126180);
      goto LAB_00044898;
    }
    if (((_cStack00000018 == in_stack_0000000c) && (in_stack_0000001c == 0x4f4c465f)) &&
       ((_sStack00000020 == 0x4c544357 &&
        ((cStack00000024 == '\0' && (sVar4 = strlen(param_1), sVar4 == 1)))))) {
      if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
      DAT_001261c0 = _cStack00000058;
      goto LAB_00044888;
    }
    iVar2 = strcmp(unaff_r4,"BT_PCM_INTERFACE");
    if ((iVar2 == 0) && (cStack00000058 != '\0')) {
      strcpy(&DAT_00126200,param_1);
      goto LAB_00044888;
    }
    iVar2 = strcmp(unaff_r4,"HOST_PCM_INTERFACE");
    if ((iVar2 == 0) && (cStack00000058 != '\0')) {
      strcpy(&DAT_00126240,param_1);
      goto LAB_00044888;
    }
    iVar2 = strcmp(unaff_r4,"HOST_AUD_CHANNEL");
    if ((iVar2 == 0) && (cStack00000058 != '\0')) {
      strcpy(&DAT_00126280,param_1);
      goto LAB_00044888;
    }
    iVar2 = strcmp(unaff_r4,"VOICE_ROUTE_DELAY");
    if (iVar2 == 0) {
      if (cStack00000058 != '\0') {
        strcpy(&DAT_001262c0,param_1);
        goto LAB_00044888;
      }
      iVar2 = strcmp(unaff_r4,"VOICE_ECHO_DELAY");
      if (iVar2 != 0) goto LAB_00044c94;
    }
    else {
      iVar2 = strcmp(unaff_r4,"VOICE_ECHO_DELAY");
      if (iVar2 == 0) {
        if (cStack00000058 != '\0') {
          strcpy(&DAT_00126300,param_1);
          goto LAB_00044888;
        }
      }
      else {
LAB_00044c94:
        if ((((_cStack00000018 == 0x43494f56) && (in_stack_0000001c == 0x55445f45)) &&
            (sStack00000020 == 0x504d)) && ((cStack00000022 == '\0' && (cStack00000058 != '\0')))) {
          strcpy(&DAT_00126340,param_1);
          goto LAB_00044888;
        }
      }
    }
    if (((_cStack00000018 == in_stack_00000010) && (in_stack_0000001c == 0x474e4952)) &&
       ((_sStack00000020 == 0x5441505f && (_cStack00000024 == 0x48)))) {
      strcpy(&DAT_00126380,param_1);
      goto LAB_00044888;
    }
    if ((((_cStack00000018 == in_stack_00000014) && (in_stack_0000001c == 0x54524152)) &&
        (_sStack00000020 == 0x5441505f)) && (_cStack00000024 == 0x48)) {
      if (cStack00000058 != '\0') {
        strcpy(&DAT_001263c0,param_1);
        sVar4 = strlen(param_1);
        if (*(char *)((int)&uStack00000054 + sVar4 + 3) != '/') {
          sVar4 = strlen(&DAT_001263c0);
          *(undefined2 *)(&DAT_001263c0 + sVar4) = 0x2f;
        }
        goto LAB_00044888;
      }
    }
    else if (((_cStack00000018 == 0x544f4850) && (in_stack_0000001c == 0x41505f4f)) &&
            ((sStack00000020 == 0x4854 && ((cStack00000022 == '\0' && (cStack00000058 != '\0'))))))
    {
      strcpy(&DAT_00126400,param_1);
      sVar4 = strlen(param_1);
      if (*(char *)((int)&uStack00000054 + sVar4 + 3) != '/') {
        sVar4 = strlen(&DAT_00126400);
        *(undefined2 *)(&DAT_00126400 + sVar4) = 0x2f;
      }
      goto LAB_00044888;
    }
    iVar2 = strcmp(unaff_r4,"CONSOLE_ENABLE");
    if ((iVar2 == 0) && (sVar4 = strlen(param_1), sVar4 == 1)) {
      if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
      DAT_00126440 = _cStack00000058;
      goto LAB_00044888;
    }
    if ((_cStack00000018 == 0x455f5442) &&
       (((in_stack_0000001c == 0x4c42414e && (sStack00000020 == 0x45)) && (cStack00000058 != '\0')))
       ) {
      strcpy(&DAT_00126480,param_1);
      goto LAB_00044888;
    }
    iVar2 = strcmp(unaff_r4,"A2DP_INITIATOR");
    if ((iVar2 == 0) && (cStack00000058 != '\0')) {
      strcpy(&DAT_001264c0,param_1);
      goto LAB_00044888;
    }
    if (((_cStack00000018 == 0x43494f56) && (in_stack_0000001c == 0x59545f45)) &&
       ((sStack00000020 == 0x4550 && ((cStack00000022 == '\0' && (cStack00000058 != '\0')))))) {
      iVar2 = strcmp(param_1,"PCM");
      uVar6 = 0;
      if (iVar2 != 0) {
        iVar2 = strcmp(param_1,"UART");
        if (iVar2 != 0) goto LAB_00044dba;
        uVar6 = 1;
      }
      *(undefined1 *)(in_stack_00000000 + 0xcb) = uVar6;
      goto LAB_00044888;
    }
    if ((((_cStack00000018 == 0x41434f4c) && (in_stack_0000001c == 0x414e5f4c)) &&
        (sStack00000020 == 0x454d)) && (cStack00000022 == '\0')) {
      if (cStack00000058 != '\0') {
        uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        __dest = (undefined4 *)(in_stack_00000000 + 0x24);
        puVar9 = (undefined4 *)(in_stack_00000000 + 0x33);
LAB_0004526a:
        *__dest = 0;
        __dest[1] = uVar11;
        __dest[2] = uVar12;
        __dest[3] = uVar13;
        *puVar9 = 0;
        puVar9[1] = uVar11;
        puVar9[2] = uVar12;
        puVar9[3] = uVar13;
        sVar4 = strlen(param_1);
        if (0x1d < sVar4) {
          sVar4 = 0x1e;
        }
        memcpy(__dest,param_1,sVar4);
        goto LAB_00044888;
      }
LAB_00044d38:
      if (((_cStack00000018 == 0x41434f4c) && (in_stack_0000001c == 0x49505f4c)) &&
         ((sStack00000020 == 0x4e && (cStack00000058 != '\0')))) {
        unaff_r7 = (void *)(in_stack_00000000 + 0x62);
        *(undefined4 *)(in_stack_00000000 + 0x62) = 0;
        *(undefined1 *)(in_stack_00000000 + 0x66) = 0;
        unaff_r5 = param_1;
        goto code_r0x0004538c;
      }
    }
    else {
      if (((_cStack00000018 != 0x41434f4c) || (in_stack_0000001c != 0x454c5f4c)) ||
         ((_sStack00000020 != 0x454d414e || (cStack00000024 != '\0')))) goto LAB_00044d38;
      if (cStack00000058 != '\0') {
        uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        __dest = (undefined4 *)(in_stack_00000000 + 0x43);
        puVar9 = (undefined4 *)(in_stack_00000000 + 0x52);
        goto LAB_0004526a;
      }
    }
    if ((((_cStack00000018 == 0x52494150) && (in_stack_0000001c == 0x444f4d5f)) &&
        (sStack00000020 == 0x45)) && (sVar4 = strlen(param_1), sVar4 == 1)) {
      if (3 < (byte)(cStack00000058 - 0x30)) goto LAB_00044dba;
      *(ushort *)(in_stack_00000000 + 0xb4) =
           *(ushort *)(in_stack_00000000 + 0xb4) & 0xfe3f | ((byte)(cStack00000058 - 0x30) & 7) << 6
      ;
      goto LAB_00044888;
    }
    if (((_cStack00000018 == 0x52494150) && (in_stack_0000001c == 0x4345525f)) &&
       ((_sStack00000020 == 0x5344524f &&
        ((cStack00000024 == '\0' && (sVar4 = strlen(param_1), sVar4 == 1)))))) {
      if (8 < (byte)(cStack00000058 - 0x30U)) goto LAB_00044dba;
      *(byte *)(in_stack_00000000 + 0xb7) =
           *(byte *)(in_stack_00000000 + 0xb7) & 0xf | cStack00000058 << 4;
      goto LAB_00044888;
    }
    if ((_cStack00000018 == in_stack_00000010) &&
       ((((in_stack_0000001c == 0x42414e45 && (sStack00000020 == 0x454c)) &&
         (cStack00000022 == '\0')) && (sVar4 = strlen(param_1), sVar4 == 1)))) {
      if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
      if ((_cStack00000058 & 0xff) == 0x30) {
        uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) & 0xfff7;
      }
      else {
        uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) | 8;
      }
      *(ushort *)(in_stack_00000000 + 0xb8) = uVar8;
      goto LAB_00044888;
    }
    if (((_cStack00000018 == in_stack_00000010) && (in_stack_0000001c == 0x5f525750)) &&
       (_sStack00000020 == 0x434552)) {
      sVar4 = strlen(param_1);
      if (sVar4 == 1) {
        if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
        if ((_cStack00000058 & 0xff) == 0x30) {
          *(byte *)(in_stack_00000000 + 0xbc) = *(byte *)(in_stack_00000000 + 0xbc) & 0xfe;
        }
        else {
          *(byte *)(in_stack_00000000 + 0xbc) = *(byte *)(in_stack_00000000 + 0xbc) | 1;
        }
        goto LAB_00044888;
      }
LAB_000452f8:
      iVar2 = strcmp(unaff_r4,"HFP_NREC");
      if (iVar2 != 0) {
        iVar2 = strcmp(unaff_r4,"HFP_WBS");
        if (iVar2 == 0) {
          sVar4 = strlen(param_1);
          if (sVar4 != 1) goto LAB_00045314;
          if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
          if ((_cStack00000058 & 0xff) == 0x30) {
            *(byte *)(in_stack_00000000 + 0xbc) = *(byte *)(in_stack_00000000 + 0xbc) & 0xf7;
          }
          else {
            *(byte *)(in_stack_00000000 + 0xbc) = *(byte *)(in_stack_00000000 + 0xbc) | 8;
          }
        }
        else {
          iVar2 = strcmp(unaff_r4,"HFP_RESAMPLER");
          if (iVar2 != 0) goto LAB_00045322;
          sVar4 = strlen(param_1);
          if (sVar4 != 1) goto LAB_000453e4;
          if (2 < (byte)(cStack00000058 - 0x30U)) goto LAB_00044dba;
          *(byte *)(in_stack_00000000 + 0xbe) =
               *(byte *)(in_stack_00000000 + 0xbe) & 0xcf | (cStack00000058 - 0x30U & 3) << 4;
        }
        goto LAB_00044888;
      }
      sVar4 = strlen(param_1);
      if (sVar4 == 1) {
        if (3 < (byte)(cStack00000058 - 0x30U)) goto LAB_00044dba;
        *(byte *)(in_stack_00000000 + 0xbe) =
             *(byte *)(in_stack_00000000 + 0xbe) & 0xf3 | (cStack00000058 - 0x30U & 3) << 2;
        goto LAB_00044888;
      }
LAB_00045314:
      iVar2 = strcmp(unaff_r4,"HFP_RESAMPLER");
      if (iVar2 != 0) {
LAB_00045322:
        iVar2 = strcmp(unaff_r4,"HFP_VOICE_ROUTE");
        if ((iVar2 == 0) && (sVar4 = strlen(param_1), sVar4 == 1)) {
          if (2 < (byte)(cStack00000058 - 0x30U)) goto LAB_00044dba;
          *(byte *)(in_stack_00000000 + 0xbe) =
               *(byte *)(in_stack_00000000 + 0xbe) & 0xfc | cStack00000058 - 0x30U & 3;
          goto LAB_00044888;
        }
      }
LAB_000453e4:
      iVar2 = strcmp(unaff_r4,"A2DP_ENABLE");
      if (iVar2 != 0) {
        iVar2 = strcmp(unaff_r4,"A2DP_DECODER");
        if (iVar2 == 0) {
          sVar4 = strlen(param_1);
          if (sVar4 != 1) goto LAB_00045400;
          if (2 < (_cStack00000058 & 0xff) - 0x31) goto LAB_00044dba;
          *(byte *)(in_stack_00000000 + 0xbe) =
               *(byte *)(in_stack_00000000 + 0xbe) & 0x3f |
               (byte)(((_cStack00000058 & 0xff) - 0x30 & 3) << 6);
        }
        else {
          iVar2 = strcmp(unaff_r4,"A2DP_LOW_LATENCY");
          if (iVar2 != 0) goto LAB_00045410;
          sVar4 = strlen(param_1);
          if (sVar4 != 1) goto LAB_000457e8;
          if (1 < (byte)(cStack00000058 - 0x30U)) goto LAB_00044dba;
          *(byte *)(in_stack_00000000 + 0xc4) =
               *(byte *)(in_stack_00000000 + 0xc4) & 0xfe | cStack00000058 - 0x30U & 1;
        }
        goto LAB_00044888;
      }
      sVar4 = strlen(param_1);
      if (sVar4 == 1) {
        if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
        if ((_cStack00000058 & 0xff) == 0x30) {
          uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) & 0xffdf;
        }
        else {
          uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) | 0x20;
        }
        *(ushort *)(in_stack_00000000 + 0xb8) = uVar8;
        goto LAB_00044888;
      }
LAB_00045400:
      iVar2 = strcmp(unaff_r4,"A2DP_LOW_LATENCY");
      if (iVar2 != 0) {
LAB_00045410:
        iVar2 = strcmp(unaff_r4,"AVRCP_ENABLE");
        if ((iVar2 == 0) && (sVar4 = strlen(param_1), sVar4 == 1)) {
          if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
          if ((_cStack00000058 & 0xff) == 0x30) {
            uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) & 0xff7f;
          }
          else {
            uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) | 0x80;
          }
          *(ushort *)(in_stack_00000000 + 0xb8) = uVar8;
          goto LAB_00044888;
        }
      }
LAB_000457e8:
      iVar2 = strcmp(unaff_r4,"AVRCP_ID3");
      if (iVar2 != 0) {
        iVar2 = strcmp(unaff_r4,"AVRCP_PLAYPROGRESS");
        if (iVar2 == 0) {
          sVar4 = strlen(param_1);
          if (sVar4 != 1) goto LAB_00045802;
          uVar10 = (_cStack00000058 & 0xff) - 0x30;
          if (9 < (uVar10 & 0xff)) goto LAB_00044dba;
          *(ushort *)(in_stack_00000000 + 0xbc) =
               *(ushort *)(in_stack_00000000 + 0xbc) & 0xf03f |
               (ushort)(((*(ushort *)(in_stack_00000000 + 0xbc) & 0xfff) >> 6 & 0x31 |
                        uVar10 * 2 & 0x3f) << 6);
        }
        else {
          iVar2 = strcmp(unaff_r4,"AVRCP_BROWSING");
          if (iVar2 != 0) goto LAB_00045814;
          sVar4 = strlen(param_1);
          if (sVar4 != 1) goto LAB_00045988;
          if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
          if ((_cStack00000058 & 0xff) == 0x30) {
            *(ushort *)(in_stack_00000000 + 0xbc) =
                 *(ushort *)(in_stack_00000000 + 0xbc) & 0xf03f |
                 (ushort)(((*(ushort *)(in_stack_00000000 + 0xbc) & 0xfff) >> 6 & 0x2f) << 6);
          }
          else {
            *(ushort *)(in_stack_00000000 + 0xbc) = *(ushort *)(in_stack_00000000 + 0xbc) | 0x400;
          }
        }
        goto LAB_00044888;
      }
      sVar4 = strlen(param_1);
      if (sVar4 == 1) {
        if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
        if ((_cStack00000058 & 0xff) == 0x30) {
          *(ushort *)(in_stack_00000000 + 0xbc) =
               *(ushort *)(in_stack_00000000 + 0xbc) & 0xf03f |
               (ushort)(((*(ushort *)(in_stack_00000000 + 0xbc) & 0xfff) >> 6 & 0x3e) << 6);
        }
        else {
          *(ushort *)(in_stack_00000000 + 0xbc) = *(ushort *)(in_stack_00000000 + 0xbc) | 0x40;
        }
        goto LAB_00044888;
      }
LAB_00045802:
      iVar2 = strcmp(unaff_r4,"AVRCP_BROWSING");
      if (iVar2 != 0) {
LAB_00045814:
        iVar2 = strcmp(unaff_r4,"AVRCP_COVERART");
        if ((iVar2 == 0) && (sVar4 = strlen(param_1), sVar4 == 1)) {
          if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
          if ((_cStack00000058 & 0xff) == 0x30) {
            *(ushort *)(in_stack_00000000 + 0xbc) = *(ushort *)(in_stack_00000000 + 0xbc) & 0xf7ff;
          }
          else {
            *(ushort *)(in_stack_00000000 + 0xbc) = *(ushort *)(in_stack_00000000 + 0xbc) | 0x800;
          }
          goto LAB_00044888;
        }
      }
LAB_00045988:
      iVar2 = strcmp(unaff_r4,"HIDKBD_ENABLE");
      if (iVar2 != 0) {
        iVar2 = strcmp(unaff_r4,"PB_ENABLE");
        if (iVar2 == 0) {
          sVar4 = strlen(param_1);
          if (sVar4 != 1) goto LAB_000459a4;
          if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
          if ((_cStack00000058 & 0xff) == 0x30) {
            uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) & 0xfbff;
          }
          else {
            uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) | 0x400;
          }
          *(ushort *)(in_stack_00000000 + 0xb8) = uVar8;
        }
        else {
          iVar2 = strcmp(unaff_r4,"PB_DATABASE");
          if (iVar2 != 0) goto LAB_000459b2;
          sVar4 = strlen(param_1);
          if (sVar4 != 1) goto LAB_00045a56;
          uVar10 = (_cStack00000058 & 0xff) - 0x30;
          if (3 < (uVar10 & 0xff)) goto LAB_00044dba;
          *(byte *)(in_stack_00000000 + 0xbd) =
               *(byte *)(in_stack_00000000 + 0xbd) & 0xf |
               (byte)((*(byte *)(in_stack_00000000 + 0xbd) >> 4 & 9 | uVar10 * 2 & 0xf) << 4);
        }
        goto LAB_00044888;
      }
      sVar4 = strlen(param_1);
      if (sVar4 == 1) {
        if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
        if ((_cStack00000058 & 0xff) == 0x30) {
          uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) & 0xfdff;
        }
        else {
          uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) | 0x200;
        }
        *(ushort *)(in_stack_00000000 + 0xb8) = uVar8;
        goto LAB_00044888;
      }
LAB_000459a4:
      iVar2 = strcmp(unaff_r4,"PB_DATABASE");
      if (iVar2 != 0) {
LAB_000459b2:
        iVar2 = strcmp(unaff_r4,"PB_DUMP");
        if ((iVar2 == 0) && (sVar4 = strlen(param_1), sVar4 == 1)) {
          if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
          if ((_cStack00000058 & 0xff) == 0x30) {
            *(byte *)(in_stack_00000000 + 0xbd) = *(byte *)(in_stack_00000000 + 0xbd) & 0x7f;
          }
          else {
            *(byte *)(in_stack_00000000 + 0xbd) = *(byte *)(in_stack_00000000 + 0xbd) | 0x80;
          }
          goto LAB_00044888;
        }
      }
LAB_00045a56:
      iVar2 = strcmp(unaff_r4,"SPP_ENABLE");
      if (iVar2 == 0) {
        sVar4 = strlen(param_1);
        if (sVar4 == 1) {
          if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
          if ((_cStack00000058 & 0xff) == 0x30) {
            uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) & 0xfffe;
          }
          else {
            uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) | 1;
          }
          *(ushort *)(in_stack_00000000 + 0xb8) = uVar8;
          goto LAB_00044888;
        }
LAB_00045a70:
        iVar2 = strcmp(unaff_r4,"AAP_ENABLE");
        if (iVar2 == 0) goto LAB_00044898;
LAB_00045a80:
        iVar2 = strcmp(unaff_r4,"GATT_ENABLE");
        if ((iVar2 != 0) || (sVar4 = strlen(param_1), sVar4 != 1)) goto LAB_00044898;
        uVar10 = _cStack00000058 & 0xff;
        if (uVar10 - 0x30 < 4) {
          if (uVar10 == 0x30) {
            *(ushort *)(in_stack_00000000 + 0xb8) = *(ushort *)(in_stack_00000000 + 0xb8) & 0xfff9;
          }
          else if (uVar10 == 0x31) {
            *(ushort *)(in_stack_00000000 + 0xb8) =
                 *(ushort *)(in_stack_00000000 + 0xb8) & 0xfffb | 2;
          }
          else {
            if (uVar10 == 0x32) {
              uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) & 0xfffd | 4;
            }
            else {
              uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) | 6;
            }
            *(ushort *)(in_stack_00000000 + 0xb8) = uVar8;
          }
          goto LAB_00044888;
        }
      }
      else {
        iVar2 = strcmp(unaff_r4,"IAP2_ENABLE");
        if (iVar2 == 0) {
          sVar4 = strlen(param_1);
          if (sVar4 != 1) goto LAB_00045a70;
          if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
          if ((_cStack00000058 & 0xff) == 0x30) {
            uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) & 0x7fff;
          }
          else {
            uVar8 = ~((ushort)~(ushort)(((uint)*(ushort *)(in_stack_00000000 + 0xb8) << 0x11) >>
                                       0x10) >> 1);
          }
          *(ushort *)(in_stack_00000000 + 0xb8) = uVar8;
          goto LAB_00044888;
        }
        iVar2 = strcmp(unaff_r4,"AAP_ENABLE");
        if (iVar2 != 0) goto LAB_00045a80;
        sVar4 = strlen(param_1);
        if (sVar4 != 1) goto LAB_00044898;
        if ((_cStack00000058 & 0xff) - 0x30 < 2) {
          if ((_cStack00000058 & 0xff) == 0x30) {
            uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) & 0xbfff;
          }
          else {
            uVar8 = *(ushort *)(in_stack_00000000 + 0xb8) | 0x4000;
          }
          *(ushort *)(in_stack_00000000 + 0xb8) = uVar8;
          goto LAB_00044888;
        }
      }
LAB_00044dba:
      bw_debug(0,"%-22s : [%s] <!!! invalid key !!!>",unaff_r4,param_1);
      goto LAB_00044898;
    }
    iVar2 = strcmp(unaff_r4,"HFP_3WAY_CALLING");
    if ((iVar2 != 0) || (sVar4 = strlen(param_1), sVar4 != 1)) goto LAB_000452f8;
    if (1 < (_cStack00000058 & 0xff) - 0x30) goto LAB_00044dba;
    if ((_cStack00000058 & 0xff) == 0x30) {
      *(byte *)(in_stack_00000000 + 0xbc) = *(byte *)(in_stack_00000000 + 0xbc) & 0xfb;
    }
    else {
      *(byte *)(in_stack_00000000 + 0xbc) = *(byte *)(in_stack_00000000 + 0xbc) | 4;
    }
  } while( true );
}
