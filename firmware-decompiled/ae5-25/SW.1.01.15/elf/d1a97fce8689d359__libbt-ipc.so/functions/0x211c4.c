// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 printf_filter、is_log_enable、get_log_level、__android_log_print、start_with，使用字符串 "goc-ipc"，并访问全局量 DAT_00049024，根据条件分支处理。
// 名称：FUN_000211c4
// 地址：0x211c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000211c4(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  int iVar7;
  char *pcVar8;
  pthread_mutex_t *ppVar9;
  size_t sVar10;
  undefined1 *puVar11;
  long lVar12;
  uint *puVar13;
  size_t sVar14;
  long lVar15;
  byte *pbVar16;
  size_t sVar17;
  undefined2 *puVar18;
  uint *puVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined4 uVar23;
  int *piVar24;
  pthread_mutex_t *ppVar25;
  int iVar26;
  undefined4 *puVar27;
  undefined4 uVar28;
  code *pcVar29;
  size_t sVar30;
  BTAddr_ *pBVar31;
  undefined4 *puVar32;
  char *pcVar33;
  undefined4 *puVar34;
  char *pcVar35;
  uint uVar36;
  undefined1 *puVar37;
  char *pcVar38;
  void *pvVar39;
  pthread_mutex_t *ppVar40;
  undefined1 *puVar41;
  int *piVar42;
  longlong lVar43;
  pthread_mutex_t *local_788;
  pthread_mutex_t *local_784;
  pthread_mutex_t *local_780;
  char *local_77c;
  uint local_778;
  uint local_774;
  uint local_770;
  int local_76c;
  pthread_mutex_t *local_69c;
  undefined4 *local_698;
  char *local_694;
  char *local_690;
  undefined4 *local_68c;
  char *local_688;
  char *local_684;
  char *local_680;
  char *local_67c;
  undefined4 *local_678;
  undefined4 *local_674;
  undefined4 *local_670;
  char *local_66c;
  char *local_668;
  pthread_mutex_t *local_664;
  undefined4 *local_660;
  char *local_65c;
  char *local_658;
  pthread_mutex_t *local_654;
  char *local_650;
  char *local_64c;
  pthread_mutex_t *local_648;
  undefined4 *local_644;
  undefined4 *local_640;
  undefined4 *local_63c;
  int local_638;
  pthread_mutex_t *local_634;
  pthread_mutex_t *local_630;
  byte *local_62c;
  int *local_628;
  pthread_mutex_t *local_624;
  pthread_mutex_t *local_620;
  pthread_mutex_t *local_61c;
  undefined4 local_618;
  undefined2 local_614;
  undefined1 *local_610;
  uint *local_60c;
  undefined4 local_608;
  pthread_mutex_t *local_604;
  undefined1 *local_600;
  char *local_5fc;
  undefined2 uStack_5f8;
  char *local_5f4;
  undefined4 local_5f0;
  undefined1 auStack_5d3 [3];
  pthread_mutex_t *local_5d0;
  undefined4 local_5cc;
  undefined4 local_5c8;
  undefined1 local_5c4 [7];
  undefined1 auStack_5bd [4];
  undefined1 auStack_5b9 [4];
  undefined1 auStack_5b5 [4];
  int aiStack_5b1 [3];
  undefined4 uStack_5a4;
  int local_5a0;
  uint local_59c;
  pthread_mutex_t *local_598;
  char local_4b8 [256];
  char local_3b8 [512];
  undefined2 local_1b8;
  undefined1 local_1b6;
  uint local_1b4;
  undefined1 local_1b0;
  undefined4 local_1ac;
  undefined1 local_1a8;
  undefined4 local_1a4;
  undefined1 local_1a0;
  undefined4 local_19c;
  undefined1 local_198;
  undefined4 local_194;
  undefined1 local_190;
  undefined4 local_18c;
  undefined1 local_188;
  pthread_mutex_t local_184;
  uint uStack_16c;
  undefined1 local_164 [24];
  undefined4 uStack_14c;
  undefined1 local_144 [24];
  uint local_12c [11];
  pthread_mutex_t apStack_100 [8];
  int local_2c;

  ppVar40 = (pthread_mutex_t *)&__stack_chk_guard;
  local_2c = __stack_chk_guard;
  iVar7 = printf_filter(&DAT_00049024,false);
  if (((iVar7 != 0) && (iVar7 = is_log_enable(), iVar7 != 0)) &&
     (iVar7 = get_log_level(), 1 < iVar7)) {
    local_788 = (pthread_mutex_t *)bt_version;
    __android_log_print(4,"goc-ipc","APRev: [%s] ,version: %s",&DAT_00049024);
  }
  pcVar8 = (char *)start_with(&DAT_00049024,"DR");
  if (pcVar8 == (char *)0x0) {
    pcVar8 = (char *)start_with(&DAT_00049024,"IS");
    if (pcVar8 == (char *)0x0) {
      pcVar8 = (char *)start_with(&DAT_00049024,"II");
      if (pcVar8 == (char *)0x0) {
        ppVar9 = (pthread_mutex_t *)start_with(&DAT_00049024,"MW");
        if (ppVar9 == (pthread_mutex_t *)0x0) {
          iVar7 = start_with(&DAT_00049024,"OK");
          if (iVar7 == 0) {
            pcVar8 = (char *)start_with(&DAT_00049024,"DB");
            if (pcVar8 == (char *)0x0) {
              pcVar8 = (char *)start_with(&DAT_00049024,"MN");
              if (pcVar8 == (char *)0x0) {
                pcVar8 = (char *)start_with(&DAT_00049024,"DP");
                if (pcVar8 != (char *)0x0) {
                  pcVar33 = pcVar8 + 0xc;
                  str_to_BTAddr_t(pcVar8,(BTAddr_ *)&local_5f4);
                  sVar10 = strlen(pcVar33);
                  ppVar40 = (pthread_mutex_t *)(sVar10 >> 1);
                  puVar11 = malloc((size_t)ppVar40);
                  memset(puVar11,0,(size_t)ppVar40);
                  for (puVar37 = puVar11; (int)puVar37 - (int)puVar11 < (int)ppVar40;
                      puVar37 = puVar37 + 1) {
                    uVar6 = str_to_int(pcVar33,2);
                    pcVar33 = pcVar33 + 2;
                    *puVar37 = uVar6;
                  }
                  iVar7 = is_log_enable();
                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                    local_788 = ppVar40;
                    __android_log_print(4,"goc-ipc","new single uuid:%s,uuidlen:%d",pcVar8);
                  }
                  memset(local_5c4 + 6,0,0xf1);
                  local_5c4._0_4_ = local_5f4;
                  local_5c4._4_2_ = SUB42(local_5f0,0);
                  memcpy(auStack_5bd,puVar11,(size_t)ppVar40);
                  local_5c4[6] = SUB41(ppVar40,0);
                  memcpy(&local_788,auStack_5b5 + 1,0xe7);
                  update_uuid_into_uuidlist
                            (local_5c4._0_4_,
                             CONCAT13(auStack_5bd[0],CONCAT12(local_5c4[6],local_5c4._4_2_)),
                             stack0xfffffa44,stack0xfffffa48);
                  if (local_2c == __stack_chk_guard) {
                    free(puVar11);
                    return;
                  }
                  goto LAB_00021638;
                }
                pcVar8 = (char *)start_with(&DAT_00049024,"LO");
                if (pcVar8 == (char *)0x0) {
                  pcVar8 = (char *)start_with(&DAT_00049024,"SF");
                  if (pcVar8 == (char *)0x0) {
                    iVar7 = start_with(&DAT_00049024,"SB");
                    if (iVar7 == 0) {
                      pcVar8 = (char *)start_with(&DAT_00049024,"AC");
                      if (pcVar8 == (char *)0x0) {
                        puVar13 = (uint *)start_with(&DAT_00049024,"AD");
                        if (puVar13 == (uint *)0x0) {
                          iVar7 = start_with(&DAT_00049024,"SH");
                          if (iVar7 == 0) {
                            pcVar8 = (char *)start_with(&DAT_00049024,"PR");
                            if (pcVar8 == (char *)0x0) {
                              pcVar8 = (char *)start_with(&DAT_00049024,"PO");
                              if (pcVar8 == (char *)0x0) {
                                ppVar9 = (pthread_mutex_t *)start_with(&DAT_00049024,"XM");
                                local_630 = ppVar9;
                                if (ppVar9 == (pthread_mutex_t *)0x0) {
                                  puVar13 = (uint *)start_with(&DAT_00049024,"PK");
                                  ppVar9 = local_630;
                                  if (puVar13 == (uint *)0x0) {
                                    pcVar8 = (char *)start_with(&DAT_00049024,"MM");
                                    if (pcVar8 == (char *)0x0) {
                                      pcVar8 = (char *)start_with(&DAT_00049024,"IV");
                                      if (pcVar8 == (char *)0x0) {
                                        pbVar16 = (byte *)start_with(&DAT_00049024,"VE");
                                        if (pbVar16 == (byte *)0x0) {
                                          iVar7 = start_with(&DAT_00049024,"FA");
                                          if (iVar7 == 0) {
                                            pcVar8 = (char *)start_with(&DAT_00049024,"SM");
                                            if (pcVar8 == (char *)0x0) {
                                              iVar7 = start_with(&DAT_00049024,"RE");
                                              if (iVar7 == 0) {
                                                pcVar8 = (char *)start_with(&DAT_00049024,"CN");
                                                if (pcVar8 == (char *)0x0) {
                                                  iVar7 = start_with(&DAT_00049024,"OP");
                                                  if (iVar7 == 0) {
                                                    iVar7 = start_with(&DAT_00049024,"SG");
                                                    if ((iVar7 == 0) &&
                                                       (iVar7 = start_with(&DAT_00049024,"VG"),
                                                       iVar7 == 0)) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"IB"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        piVar24 = (int *)start_with(&DAT_00049024,
                                                                                    "IA");
                                                        if (piVar24 == (int *)0x0) {
                                                          pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                      "IY");
                                                          if (pcVar8 == (char *)0x0) {
                                                            uVar21 = start_with(&DAT_00049024,"PX");
                                                            if ((char *)uVar21 == (char *)0x0) {
                                                              uVar23 = start_with(&DAT_00049024,"MH"
                                                                                 );
                                                              if ((char *)uVar23 == (char *)0x0) {
                                                                pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"MY");
                                                  if (pcVar8 == (char *)0x0) {
                                                    iVar7 = start_with(&DAT_00049024,"MB");
                                                    if (iVar7 == 0) {
                                                      piVar24 = (int *)start_with(&DAT_00049024,"FQ"
                                                                                 );
                                                      if (piVar24 == (int *)0x0) {
                                                        puVar13 = (uint *)start_with(&DAT_00049024,
                                                                                     "FP");
                                                        if (puVar13 == (uint *)0x0) {
                                                          puVar13 = (uint *)start_with(&DAT_00049024
                                                                                       ,"FS");
                                                          if (puVar13 == (uint *)0x0) {
                                                            iVar7 = start_with(&DAT_00049024,"FC");
                                                            if (iVar7 == 0) {
                                                              iVar7 = start_with(&DAT_00049024,"FD")
                                                              ;
                                                              if (iVar7 == 0) {
                                                                puVar13 = (uint *)start_with(&
                                                  DAT_00049024,"FR");
                                                  if (puVar13 == (uint *)0x0) {
                                                    puVar13 = (uint *)start_with(&DAT_00049024,"FM")
                                                    ;
                                                    if (puVar13 == (uint *)0x0) {
                                                      puVar13 = (uint *)start_with(&DAT_00049024,
                                                                                   "FJ");
                                                      if (puVar13 == (uint *)0x0) {
                                                        puVar13 = (uint *)start_with(&DAT_00049024,
                                                                                     "FK");
                                                        if (puVar13 == (uint *)0x0) {
                                                          puVar13 = (uint *)start_with(&DAT_00049024
                                                                                       ,"FT");
                                                          if (puVar13 == (uint *)0x0) {
                                                            iVar7 = start_with(&DAT_00049024,"MA");
                                                            if (iVar7 == 0) {
                                                              pbVar16 = (byte *)start_with(&
                                                  DAT_00049024,"DS");
                                                  if (pbVar16 == (byte *)0x0) {
                                                    pcVar8 = (char *)start_with(&DAT_00049024,"MI");
                                                    if (pcVar8 == (char *)0x0) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"MP"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        puVar13 = (uint *)start_with(&DAT_00049024,
                                                                                     "FU");
                                                        if (puVar13 == (uint *)0x0) {
                                                          pbVar16 = (byte *)start_with(&DAT_00049024
                                                                                       ,"MQ");
                                                          if (pbVar16 == (byte *)0x0) {
                                                            pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"FV");
                                                  if (pcVar8 == (char *)0x0) {
                                                    pcVar8 = (char *)start_with(&DAT_00049024,"ML");
                                                    if (pcVar8 == (char *)0x0) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"MU"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        iVar7 = start_with(&DAT_00049024,"FI");
                                                        if (iVar7 == 0) {
                                                          iVar7 = start_with(&DAT_00049024,"T1");
                                                          if (iVar7 == 0) {
                                                            iVar7 = start_with(&DAT_00049024,"T0");
                                                            if (iVar7 == 0) {
                                                              puVar18 = (undefined2 *)
                                                                        start_with(&DAT_00049024,
                                                                                   "PS");
                                                              if (puVar18 == (undefined2 *)0x0) {
                                                                pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"IC");
                                                  if (pcVar8 == (char *)0x0) {
                                                    pcVar8 = (char *)start_with(&DAT_00049024,"ID");
                                                    if (pcVar8 == (char *)0x0) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"IG"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        iVar7 = start_with(&DAT_00049024,"IF");
                                                        if (iVar7 == 0) {
                                                          iVar7 = start_with(&DAT_00049024,"IE");
                                                          if (iVar7 == 0) {
                                                            iVar7 = start_with(&DAT_00049024,"IH");
                                                            if (iVar7 == 0) {
                                                              iVar7 = start_with(&DAT_00049024,"IT")
                                                              ;
                                                              if (iVar7 == 0) {
                                                                iVar7 = start_with(&DAT_00049024,
                                                                                   "IN");
                                                                if (iVar7 == 0) {
                                                                  piVar24 = (int *)start_with(&
                                                  DAT_00049024,"IK");
                                                  if (piVar24 == (int *)0x0) {
                                                    local_62c = (byte *)start_with(&DAT_00049024,
                                                                                   "AL");
                                                    if (local_62c == (byte *)0x0) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"CK"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        iVar7 = start_with(&DAT_00049024,"GP");
                                                        if (iVar7 == 0) {
                                                          pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                      "PA");
                                                          if (pcVar8 == (char *)0x0) {
                                                            iVar7 = start_with(&DAT_00049024,"VS");
                                                            if (iVar7 == 0) {
                                                              iVar7 = start_with(&DAT_00049024,"VD")
                                                              ;
                                                              if (iVar7 == 0) {
                                                                pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"PF");
                                                  if (pcVar8 == (char *)0x0) {
                                                    puVar13 = (uint *)start_with(&DAT_00049024,"PB")
                                                    ;
                                                    pvVar39 = number_result._4_4_;
                                                    if (puVar13 == (uint *)0x0) {
                                                      puVar19 = (uint *)start_with(&DAT_00049024,
                                                                                   "PC");
                                                      if (puVar19 == (uint *)0x0) {
                                                        iVar7 = start_with(&DAT_00049024,"PG");
                                                        if (iVar7 == 0) {
                                                          pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                      "PD");
                                                          ppVar9 = calllog_index;
                                                          if (pcVar8 == (char *)0x0) {
                                                            iVar7 = start_with(&DAT_00049024,"PE");
                                                            if (iVar7 == 0) {
                                                              iVar7 = start_with(&DAT_00049024,"PH")
                                                              ;
                                                              if (iVar7 == 0) {
                                                                iVar7 = start_with(&DAT_00049024,
                                                                                   "NC");
                                                                if (((iVar7 == 0) &&
                                                                    (iVar7 = start_with(&
                                                  DAT_00049024,"NA"), iVar7 == 0)) &&
                                                  (iVar7 = start_with(&DAT_00049024,"NS"),
                                                  iVar7 == 0)) {
                                                    puVar13 = (uint *)start_with(&DAT_00049024,"SV")
                                                    ;
                                                    if (puVar13 == (uint *)0x0) {
                                                      puVar19 = (uint *)start_with(&DAT_00049024,
                                                                                   "SU");
                                                      if (puVar19 == (uint *)0x0) {
                                                        pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                    "SS");
                                                        if (pcVar8 == (char *)0x0) {
                                                          iVar7 = start_with(&DAT_00049024,"SI");
                                                          if (iVar7 == 0) {
                                                            iVar7 = start_with(&DAT_00049024,"RG");
                                                            if (iVar7 == 0) {
                                                              iVar7 = start_with(&DAT_00049024,"UG")
                                                              ;
                                                              if (iVar7 == 0) {
                                                                iVar7 = start_with(&DAT_00049024,
                                                                                   "US");
                                                                if (iVar7 == 0) {
                                                                  pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"UD");
                                                  if (pcVar8 == (char *)0x0) {
                                                    iVar7 = start_with(&DAT_00049024,"UE");
                                                    if (iVar7 == 0) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"HS"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                    "HA");
                                                        if (pcVar8 == (char *)0x0) {
                                                          pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                      "HB");
                                                          if (pcVar8 == (char *)0x0) {
                                                            pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"LR");
                                                  if (pcVar8 == (char *)0x0) {
                                                    pcVar8 = (char *)start_with(&DAT_00049024,"LP");
                                                    if (pcVar8 == (char *)0x0) {
                                                      pbVar16 = (byte *)start_with(&DAT_00049024,
                                                                                   "XD");
                                                      if (pbVar16 == (byte *)0x0) {
                                                        pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                    "LV");
                                                        if (pcVar8 == (char *)0x0) {
                                                          pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                      "AN");
                                                          if (pcVar8 == (char *)0x0) {
                                                            pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"AS");
                                                  if (pcVar8 == (char *)0x0) {
                                                    pcVar8 = (char *)start_with(&DAT_00049024,"AF");
                                                    if (pcVar8 == (char *)0x0) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"AI"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                    "AO");
                                                        if (pcVar8 == (char *)0x0) {
                                                          iVar7 = is_log_enable();
                                                          if ((iVar7 != 0) &&
                                                             (iVar7 = get_log_level(), 0 < iVar7)) {
                                                            __android_log_print(6,"goc-ipc",

                                                  "Unsupported Command:[%s]",&DAT_00049024);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_callback_unregister_ancs(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_callback_register_ancs(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_callback_disconnected_ancs(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_callback_connected_ancs(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_callback_ancs_dataind(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "IND_LE_ADV_POWER:%s",
                                                                          pcVar8);
                                                    }
                                                    lVar12 = strtol(pcVar8,(char **)0x0,10);
                                                    DAT_00048ff0 = (undefined1)lVar12;
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "local_adv_power:%d",
                                                                          DAT_00048ff0);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    set_log_level(*pbVar16 - 0x30);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_searchresault_callback(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_callback_cmd(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                                    iVar7 = is_disconnected_by_addr_and_profile
                                                                      ((BTAddr_ *)local_5c4,0x100);
                                                    if (iVar7 == 1) {
                                                      cmd_write((BTAddr_ *)0x0,"HA",pcVar8);
                                                    }
                                                    else {
                                                      sVar10 = strlen(pcVar8);
                                                      if (0xc < sVar10) {
                                                        pcVar33 = strstr(pcVar8 + 0xc,"BleKeyboard")
                                                        ;
                                                        if (((pcVar33 != (char *)0x0) &&
                                                            (iVar7 = is_log_enable(), iVar7 != 0))
                                                           && (iVar7 = get_log_level(), 1 < iVar7))
                                                        {
                                                          __android_log_print(4,"goc-ipc",
                                                                              "hid connect:%s",
                                                                              pcVar8 + 0xc);
                                                        }
                                                      }
                                                      if (DAT_00048fe8 != (code *)0x0) {
                                                        (*DAT_00048fe8)((BTAddr_ *)local_5c4,4,2);
                                                      }
                                                    }
                                                  }
                                                  }
                                                  else if (DAT_00048fe8 != (code *)0x0) {
                                                    str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                                    sVar10 = strlen(pcVar8);
                                                    if (0xc < sVar10) {
                                                      pcVar33 = strstr(pcVar8 + 0xc,"BleKeyboard");
                                                      if (((pcVar33 != (char *)0x0) &&
                                                          (iVar7 = is_log_enable(), iVar7 != 0)) &&
                                                         (iVar7 = get_log_level(), 1 < iVar7)) {
                                                        __android_log_print(4,"goc-ipc",
                                                                            "hid disconnect:%s",
                                                                            pcVar8 + 0xc);
                                                      }
                                                    }
                                                    (*DAT_00048fe8)((BTAddr_ *)local_5c4,4,0);
                                                  }
                                                  }
                                                  else if (DAT_00048fa8 != 0) {
                                                    pcVar8[0xc] = '\0';
                                                    str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      local_788 = (pthread_mutex_t *)strlen(pcVar8);
                                                      __android_log_print(4,"goc-ipc","%s : %d",
                                                                          pcVar8);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    iVar26 = is_log_enable();
                                                    if ((iVar26 != 0) &&
                                                       (iVar26 = get_log_level(), 1 < iVar26)) {
                                                      __android_log_print(4,"goc-ipc","%s",iVar7);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    memset(&local_60c,0,0x10);
                                                    local_604 = (pthread_mutex_t *)0x10;
                                                    local_600 = malloc(0x10);
                                                    iVar26 = 0;
                                                    do {
                                                      puVar37 = local_600;
                                                      uVar6 = str_to_int((char *)(iVar7 + iVar26 * 2
                                                                                 ),2);
                                                      puVar37[iVar26] = uVar6;
                                                      iVar26 = iVar26 + 1;
                                                    } while (iVar26 != 0x10);
                                                    local_144._20_4_ =
                                                         CONCAT22(local_144._22_2_,
                                                                  *(undefined2 *)(iVar7 + 0x20)) &
                                                         0xff00ffff;
                                                    local_608 = (pthread_mutex_t *)
                                                                str_to_int(local_144 + 0x14,2);
                                                    local_60c = (uint *)0x0;
                                                    puVar37 = spp_device + 0xf;
                                                    do {
                                                      if ((puVar37[-7] == '\0') &&
                                                         (*(int *)(puVar37 + -0xf) != -1)) {
                                                        puVar11 = local_600 + 0x10;
                                                        *(__pthread_mutex_s **)(puVar37 + -0xf) =
                                                             &local_608->__data;
                                                        *(undefined4 *)(puVar37 + -0xb) = 0xffffffff
                                                        ;
                                                        puVar37[-7] = 0;
                                                        puVar37[0xf1] = 1;
                                                        puVar41 = puVar37;
                                                        do {
                                                          puVar11 = puVar11 + -1;
                                                          puVar41 = puVar41 + 1;
                                                          *puVar41 = *puVar11;
                                                        } while (puVar11 != local_600);
                                                      }
                                                      puVar37 = puVar37 + 0x104;
                                                    } while (puVar37 !=
                                                             (undefined1 *)((int)&number_result + 7)
                                                            );
                                                    if (DAT_00048fbc == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",

                                                  "unkown rfcommand callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fbc)(0,5,&local_60c);
                                                  }
                                                  free(local_600);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_624 = (pthread_mutex_t *)0x10;
                                                    memset(&local_60c,0,0x10);
                                                    local_620 = (pthread_mutex_t *)(pcVar8 + 0xe);
                                                    local_144._20_4_ =
                                                         CONCAT22(local_144._22_2_,
                                                                  *(undefined2 *)(pcVar8 + 0xc)) &
                                                         0xff00ffff;
                                                    local_61c = (pthread_mutex_t *)
                                                                str_to_int(local_144 + 0x14,2);
                                                    pcVar8[0xc] = '\0';
                                                    str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                                    local_604 = local_624;
                                                    local_608 = local_61c;
                                                    local_60c = puVar19;
                                                    local_600 = malloc((size_t)local_624);
                                                    iVar7 = 0;
                                                    ppVar9 = local_620;
                                                    do {
                                                      puVar37 = local_600;
                                                      uVar6 = str_to_int(ppVar9->__size,2);
                                                      puVar37[iVar7] = uVar6;
                                                      iVar7 = iVar7 + 1;
                                                      ppVar9 = (pthread_mutex_t *)
                                                               ((int)ppVar9->__size + 2);
                                                    } while (iVar7 != 0x10);
                                                    iVar7 = 0;
                                                    local_620 = (pthread_mutex_t *)0x2c77c;
                                                    current_spp_status = 0;
                                                    puVar37 = spp_device + 0xf;
                                                    do {
                                                      iVar26 = is_log_enable();
                                                      if ((iVar26 != 0) &&
                                                         (iVar26 = get_log_level(), 1 < iVar26)) {
                                                        local_780 = local_61c;
                                                        local_784 = *(pthread_mutex_t **)
                                                                     (puVar37 + -0xf);
                                                        local_788 = (pthread_mutex_t *)
                                                                    (uint)(byte)puVar37[-7];
                                                        __android_log_print(4,"goc-ipc",local_620,
                                                                            iVar7);
                                                      }
                                                      if ((puVar37[-7] != '\0') &&
                                                         (local_61c ==
                                                          *(pthread_mutex_t **)(puVar37 + -0xf))) {
                                                        if (puVar37[0xf1] == '\0') {
                                                          *(undefined4 *)(puVar37 + -0xf) =
                                                               0xffffffff;
                                                        }
                                                        spp_socket_stop(*(int *)(puVar37 + -0xb));
                                                        puVar37[-7] = 0;
                                                        *(undefined4 *)(puVar37 + -0xb) = 0xffffffff
                                                        ;
                                                        memset(puVar37,0,0xf1);
                                                        memset(puVar37 + -6,0,6);
                                                      }
                                                      iVar7 = iVar7 + 1;
                                                      puVar37 = puVar37 + 0x104;
                                                    } while (iVar7 != 8);
                                                    if (DAT_00048fbc == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",

                                                  "unkown rfcommand callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fbc)((BTAddr_ *)local_5c4,3,
                                                                    &local_60c);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    memset(&local_60c,0,0x10);
                                                    *(char *)(puVar19 + 3) = '\0';
                                                    local_620 = (pthread_mutex_t *)
                                                                ((int)puVar19 + 0xe);
                                                    local_144._20_4_ =
                                                         CONCAT22(local_144._22_2_,(short)puVar19[3]
                                                                 ) & 0xff00ffff;
                                                    local_61c = (pthread_mutex_t *)
                                                                str_to_int(local_144 + 0x14,2);
                                                    str_to_BTAddr_t((char *)puVar19,
                                                                    (BTAddr_ *)local_5c4);
                                                    local_604 = (pthread_mutex_t *)0x10;
                                                    local_608 = local_61c;
                                                    local_60c = puVar13;
                                                    local_600 = malloc(0x10);
                                                    iVar7 = 0;
                                                    ppVar9 = local_620;
                                                    do {
                                                      puVar37 = local_600;
                                                      uVar6 = str_to_int(ppVar9->__size,2);
                                                      puVar37[iVar7] = uVar6;
                                                      iVar7 = iVar7 + 1;
                                                      ppVar9 = (pthread_mutex_t *)
                                                               ((int)ppVar9->__size + 2);
                                                    } while (iVar7 != 0x10);
                                                    iVar7 = 0;
                                                    local_620 = (pthread_mutex_t *)0x2c77c;
                                                    local_624 = (pthread_mutex_t *)0x29758;
                                                    puVar37 = spp_device + 0x10;
                                                    local_628 = (int *)&DAT_00048fa0;
                                                    local_62c = (byte *)0x2bb04;
                                                    local_630 = (pthread_mutex_t *)0x29758;
                                                    do {
                                                      iVar26 = is_log_enable();
                                                      if ((iVar26 != 0) &&
                                                         (iVar26 = get_log_level(), 1 < iVar26)) {
                                                        local_780 = local_61c;
                                                        local_784 = *(pthread_mutex_t **)
                                                                     (puVar37 + -0x10);
                                                        local_788 = (pthread_mutex_t *)
                                                                    (uint)(byte)puVar37[-8];
                                                        __android_log_print(4,local_624,local_620,
                                                                            iVar7);
                                                      }
                                                      if (((puVar37[-8] != '\0') &&
                                                          (iVar26 = memcmp(puVar37,local_600,0x10),
                                                          iVar26 == 0)) &&
                                                         (local_608 ==
                                                          *(pthread_mutex_t **)(puVar37 + -0x10))) {
                                                        *(undefined4 *)(puVar37 + -0x10) =
                                                             0xffffffff;
                                                        local_634 = (pthread_mutex_t *)0xffffffff;
                                                        spp_socket_stop(*(int *)(puVar37 + -0xc));
                                                        puVar37[-8] = 0;
                                                        *(__pthread_mutex_s **)(puVar37 + -0xc) =
                                                             &local_634->__data;
                                                        memset(puVar37 + -1,0,0xf1);
                                                        memset(puVar37 + -7,0,6);
                                                        current_spp_status = 0;
                                                        if ((code *)local_628[7] == (code *)0x0) {
                                                          iVar26 = is_log_enable();
                                                          if ((iVar26 != 0) &&
                                                             (iVar26 = get_log_level(), 0 < iVar26))
                                                          {
                                                            __android_log_print(6,local_630,
                                                                                local_62c);
                                                          }
                                                        }
                                                        else {
                                                          (*(code *)local_628[7])
                                                                    ((BTAddr_ *)local_5c4,3,
                                                                     &local_60c);
                                                        }
                                                      }
                                                      iVar7 = iVar7 + 1;
                                                      puVar37 = puVar37 + 0x104;
                                                    } while (iVar7 != 8);
                                                  }
                                                  }
                                                  else {
                                                    local_164._0_4_ =
                                                         CONCAT22(local_164._2_2_,(short)puVar13[3])
                                                         & 0xff00ffff;
                                                    ppVar9 = (pthread_mutex_t *)
                                                             str_to_int(local_164,2);
                                                    *(char *)(puVar13 + 3) = '\0';
                                                    str_to_BTAddr_t((char *)puVar13,
                                                                    (BTAddr_ *)&local_5f4);
                                                    iVar7 = is_disconnected_by_addr_and_profile
                                                                      ((BTAddr_ *)&local_5f4,0x80);
                                                    if (iVar7 != 1) {
                                                      local_61c = (pthread_mutex_t *)0x10;
                                                      memset(&local_60c,0,0x10);
                                                      local_604 = local_61c;
                                                      local_608 = ppVar9;
                                                      local_600 = malloc((size_t)local_61c);
                                                      local_61c = (pthread_mutex_t *)
                                                                  &__stack_chk_guard;
                                                      iVar7 = 0;
                                                      pcVar8 = (char *)((int)puVar13 + 0xe);
                                                      do {
                                                        puVar37 = local_600;
                                                        uVar6 = str_to_int(pcVar8,2);
                                                        ppVar40 = local_61c;
                                                        puVar37[iVar7] = uVar6;
                                                        iVar7 = iVar7 + 1;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (iVar7 != 0x10);
                                                      if ((pthread_mutex_t *)0xf < local_604) {
                                                        local_61c = (pthread_mutex_t *)
                                                                    (local_144 + 0x14);
                                                        ppVar25 = local_61c;
                                                        piVar24 = &DAT_0002a79c;
                                                        do {
                                                          piVar42 = piVar24 + 4;
                                                          uVar22 = piVar24[1];
                                                          iVar7 = piVar24[2];
                                                          iVar26 = piVar24[3];
                                                          (ppVar25->__data).__lock = *piVar24;
                                                          (ppVar25->__data).__count = uVar22;
                                                          (ppVar25->__data).__owner = iVar7;
                                                          (ppVar25->__data).__kind = iVar26;
                                                          ppVar25 = (pthread_mutex_t *)
                                                                    &(ppVar25->__data).__nusers;
                                                          piVar24 = piVar42;
                                                        } while (piVar42 != (int *)0x2a7cc);
                                                        local_164._12_4_ = 0;
                                                        local_164._16_4_ = 0xdefacade;
                                                        local_164._20_4_ = -0x50213522;
                                                        uStack_14c = 0xfecacade;
                                                        iVar7 = memcmp(local_600,local_164 + 0xc,
                                                                       0x10);
                                                        if (iVar7 == 0) {
                                                          iVar7 = is_log_enable();
                                                          if ((iVar7 != 0) &&
                                                             (iVar7 = get_log_level(), 1 < iVar7)) {
                                                            __android_log_print(4,"goc-ipc",
                                                                                "connected cp uuid")
                                                            ;
                                                          }
                                                          memset(local_144,0,0x14);
                                                          BTAddr_t_to_str((BTAddr_ *)&local_5f4,
                                                                          local_144);
                                                          sVar10 = strlen(local_144);
                                                          builtin_strncpy(local_144 + sVar10,"IAP2",
                                                                          5);
                                                          cmd_write((BTAddr_ *)&local_5f4,"RI",
                                                                    local_144);
                                                          memset(local_5c4 + 6,0,0xf1);
                                                          local_5c4._0_4_ = local_5f4;
                                                          local_5c4._4_2_ = SUB42(local_5f0,0);
                                                          piVar24 = (int *)auStack_5bd;
                                                          do {
                                                            piVar42 = &(local_61c->__data).__lock;
                                                            uVar22 = (local_61c->__data).__count;
                                                            iVar7 = (local_61c->__data).__owner;
                                                            iVar26 = (local_61c->__data).__kind;
                                                            puVar13 = &(local_61c->__data).__nusers;
                                                            local_61c = (pthread_mutex_t *)
                                                                        &(local_61c->__data).
                                                                         __nusers;
                                                            *piVar24 = *piVar42;
                                                            piVar24[1] = uVar22;
                                                            piVar24[2] = iVar7;
                                                            piVar24[3] = iVar26;
                                                            piVar24 = piVar24 + 4;
                                                          } while ((pthread_mutex_t *)puVar13 !=
                                                                   apStack_100);
                                                          local_5c4[6] = '0';
                                                          local_61c = apStack_100;
                                                          memcpy(&local_788,auStack_5b5 + 1,0xe7);
                                                          update_uuid_into_uuidlist
                                                                    (local_5c4._0_4_,
                                                                     CONCAT13(auStack_5bd[0],
                                                                              CONCAT12(local_5c4[6],
                                                                                       local_5c4.
                                                                                       _4_2_)),
                                                                     stack0xfffffa44,stack0xfffffa48
                                                                    );
                                                        }
                                                      }
                                                      iVar7 = 0;
LAB_000263aa:
                                                      iVar26 = iVar7 * 0x104;
                                                      if (local_608 !=
                                                          *(pthread_mutex_t **)(spp_device + iVar26)
                                                         ) goto code_r0x000263bc;
                                                      if (spp_device[iVar26 + 8] == '\0') {
                                                        puVar11 = spp_device + iVar26 + 0xf;
                                                        puVar37 = local_600 + 0x10;
                                                        do {
                                                          puVar37 = puVar37 + -1;
                                                          puVar11 = puVar11 + 1;
                                                          *puVar11 = *puVar37;
                                                        } while (puVar37 != local_600);
                                                        *(__pthread_mutex_s **)
                                                         (spp_device + iVar7 * 0x104) =
                                                             &ppVar9->__data;
                                                        iVar26 = is_log_enable();
                                                        if ((iVar26 != 0) &&
                                                           (iVar26 = get_log_level(), 1 < iVar26)) {
                                                          __android_log_print(4,"goc-ipc",

                                                  "spp_connected handle:%d,will connect socket s",
                                                  ppVar9);
                                                  }
                                                  uVar21 = spp_socket_open(local_5f4,local_5f0,
                                                                           (uint)ppVar9 & 0xff);
                                                  iVar7 = iVar7 * 0x104;
                                                  *(undefined4 *)(spp_device + iVar7 + 4) = uVar21;
                                                  spp_device[iVar7 + 8] = 1;
                                                  *(undefined2 *)(spp_device + iVar7 + 0xd) =
                                                       (undefined2)local_5f0;
                                                  *(char **)(spp_device + iVar7 + 9) = local_5f4;
                                                  current_spp_status = 2;
                                                  }
                                                  if (DAT_00048fbc == (code *)0x0) {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",

                                                  "unkown rfcommand_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fbc)((BTAddr_ *)&local_5f4,2,
                                                                    &local_60c);
                                                  }
                                                  if (local_600 != (undefined1 *)0x0) {
                                                    free(local_600);
                                                  }
                                                  iVar7 = is_log_enable();
                                                  if ((iVar7 != 0) &&
                                                     (iVar7 = get_log_level(), 1 < iVar7)) {
                                                    __android_log_print(4,"goc-ipc",
                                                                        "alreay connected index=%d",
                                                                        ppVar9);
                                                  }
                                                  goto LAB_00021224;
                                                  }
                                                  cmd_write((BTAddr_ *)0x0,"SH",(char *)puVar13);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    memset(&local_60c,0,0xc);
                                                    local_60c = (uint *)0x1;
                                                    local_604 = g_calllog_record;
                                                    local_608 = calllog_index;
                                                    if (DAT_00048fac - 3U < 4) {
                                                      DAT_00048fac = 0;
                                                    }
                                                    else {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "other downloading");
                                                      }
                                                    }
                                                    if (DAT_00048fb8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb8)(&current_remote_addr,7,
                                                                      &local_60c);
                                                    }
                                                    calllog_index = (pthread_mutex_t *)0x0;
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "calllog: index[%d]",
                                                                          calllog_index);
                                                    }
                                                    memset(&local_60c,0,0xc);
                                                    local_60c = (uint *)0x1;
                                                    local_608 = calllog_index;
                                                    local_604 = g_calllog_record;
                                                    if (DAT_00048fac - 3U < 4) {
                                                      DAT_00048fac = 0;
                                                    }
                                                    else {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "other downloading");
                                                      }
                                                    }
                                                    if (DAT_00048fb8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb8)(&current_remote_addr,5,
                                                                      &local_60c);
                                                    }
                                                    calllog_index = (pthread_mutex_t *)0x0;
                                                  }
                                                  }
                                                  else {
                                                    cVar3 = *pcVar8;
                                                    if (calllog_index < allow_max_down_num) {
                                                      local_61c = (pthread_mutex_t *)
                                                                  strchr(pcVar8,0xff);
                                                      if (local_61c == (pthread_mutex_t *)0x0) {
                                                        iVar7 = is_log_enable();
                                                        if ((iVar7 != 0) &&
                                                           (iVar7 = get_log_level(), 0 < iVar7)) {
                                                          __android_log_print(6,"goc-ipc",
                                                                              "err number index");
                                                        }
                                                      }
                                                      else {
                                                        pcVar35 = pcVar8 + 1;
                                                        pcVar33 = (char *)((int)ppVar9 * 0x144 +
                                                                          (int)g_calllog_record);
                                                        if ((int)local_61c - (int)pcVar8 < 0x81) {
                                                          sVar10 = ((int)local_61c - (int)pcVar8) -
                                                                   1;
                                                          memcpy(pcVar33 + 0x24,pcVar35,sVar10);
                                                        }
                                                        else {
                                                          sVar10 = 0x80;
                                                          memcpy(pcVar33 + 0x24,pcVar35,0x80);
                                                        }
                                                        pcVar38 = local_61c->__size + 1;
                                                        memcpy(pcVar33 + 0xa4,pcVar35,sVar10);
                                                        pcVar8 = strchr(pcVar38,0xff);
                                                        if (pcVar8 == (char *)0x0) {
                                                          iVar7 = is_log_enable();
                                                          if ((iVar7 != 0) &&
                                                             (iVar7 = get_log_level(), 0 < iVar7)) {
                                                            __android_log_print(6,"goc-ipc",
                                                                                "err date index");
                                                          }
                                                        }
                                                        else {
                                                          sVar10 = (int)pcVar8 - (int)pcVar38;
                                                          if (0x23 < (int)sVar10) {
                                                            sVar10 = 0x24;
                                                          }
                                                          memcpy(pcVar33,pcVar38,sVar10);
                                                          ppVar25 = calllog_index;
                                                          ppVar9 = g_calllog_record;
                                                          sVar10 = strlen(pcVar8 + 1);
                                                          if (0x14 < sVar10) {
                                                            sVar10 = 0x15;
                                                          }
                                                          memcpy((char *)((int)&ppVar9->__data +
                                                                         (int)ppVar25 * 0x144 + 300)
                                                                 ,pcVar8 + 1,sVar10);
                                                          if (cVar3 == '5') {
                                                            pcVar8 = (char *)((int)&ppVar9->__data +
                                                                             (int)ppVar25 * 0x144 +
                                                                             0x124);
                                                            pcVar8[0] = '\x01';
                                                            pcVar8[1] = '\0';
                                                            pcVar8[2] = '\0';
                                                            pcVar8[3] = '\0';
                                                          }
                                                          else if (cVar3 == '4') {
                                                            pcVar8 = (char *)((int)&ppVar9->__data +
                                                                             (int)ppVar25 * 0x144 +
                                                                             0x124);
                                                            pcVar8[0] = '\x02';
                                                            pcVar8[1] = '\0';
                                                            pcVar8[2] = '\0';
                                                            pcVar8[3] = '\0';
                                                          }
                                                          else if (cVar3 == '6') {
                                                            pcVar8 = (char *)((int)&ppVar9->__data +
                                                                             (int)ppVar25 * 0x144 +
                                                                             0x124);
                                                            pcVar8[0] = '\x03';
                                                            pcVar8[1] = '\0';
                                                            pcVar8[2] = '\0';
                                                            pcVar8[3] = '\0';
                                                          }
                                                          iVar7 = is_log_enable();
                                                          if ((iVar7 != 0) &&
                                                             (iVar7 = get_log_level(), 1 < iVar7)) {
                                                            local_780 = (pthread_mutex_t *)
                                                                        ((int)calllog_index * 0x144
                                                                        + (int)g_calllog_record);
                                                            local_77c = (char *)((int)local_780 +
                                                                                300);
                                                            local_784 = (pthread_mutex_t *)
                                                                        ((int)local_780 + 0x24);
                                                            local_788 = *(pthread_mutex_t **)
                                                                         ((int)local_780 + 0x124);
                                                            __android_log_print(4,"goc-ipc",

                                                  "calllog:%d [%d],[%s],[%s],[%s]");
                                                  }
                                                  calllog_index =
                                                       (pthread_mutex_t *)
                                                       (calllog_index->__size + 1);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",

                                                  "xxxxxxxx   max call log limit to %d xxxxxxx",
                                                  allow_max_down_num);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    memset((pthread_mutex_t *)local_5c4,0,300);
                                                    local_60c = puVar19;
                                                    local_608 = (pthread_mutex_t *)local_5c4;
                                                    if (DAT_00048fac - 1U < 2) {
                                                      DAT_00048fac = 0;
                                                    }
                                                    else {
                                                      iVar7 = is_log_enable();
                                                      if (iVar7 != 0) {
                                                        iVar7 = get_log_level();
                                                        if (0 < iVar7) {
                                                          __android_log_print(6,"goc-ipc",

                                                  "other calllog downloading");
                                                  }
                                                  }
                                                  }
                                                  if (DAT_00048fb8 == (code *)0x0) {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                          "unkown phone_callback");
                                                    }
                                                  }
                                                  else {
                                                    (*DAT_00048fb8)(&current_remote_addr,7,
                                                                    &local_60c);
                                                  }
                                                  phonebook_index = 0;
                                                  }
                                                  }
                                                  else {
                                                    memset((pthread_mutex_t *)local_5c4,0,300);
                                                    local_60c = puVar13;
                                                    local_608 = (pthread_mutex_t *)local_5c4;
                                                    if (DAT_00048fac - 1U < 2) {
                                                      DAT_00048fac = 0;
                                                    }
                                                    else {
                                                      iVar7 = is_log_enable();
                                                      if (iVar7 != 0) {
                                                        iVar7 = get_log_level();
                                                        if (0 < iVar7) {
                                                          __android_log_print(6,"goc-ipc",

                                                  "other calllog downloading");
                                                  }
                                                  }
                                                  }
                                                  if (DAT_00048fb8 == (code *)0x0) {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                          "unkown phone_callback");
                                                    }
                                                  }
                                                  else {
                                                    (*DAT_00048fb8)(&current_remote_addr,1,
                                                                    &local_60c);
                                                  }
                                                  phonebook_index = 0;
                                                  if (number_result._4_4_ != (void *)0x0) {
                                                    free(number_result._4_4_);
                                                    number_result._4_4_ = (void *)0x0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    number_result._0_4_ = (uint)number_result + 1;
                                                    number_result._4_4_ =
                                                         malloc((uint)number_result * 300);
                                                    if (((number_result._4_4_ == (void *)0x0) &&
                                                        (iVar7 = is_log_enable(), iVar7 != 0)) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                          "malloc error!!");
                                                    }
                                                    memset(number_result._4_4_,0,
                                                           (uint)number_result * 300);
                                                    if ((1 < (uint)number_result) &&
                                                       (pvVar39 != (void *)0x0)) {
                                                      memcpy(number_result._4_4_,pvVar39,
                                                             ((uint)number_result - 1) * 300);
                                                      free(pvVar39);
                                                    }
                                                    memset(local_5c4,0,0x28);
                                                    local_61c = (pthread_mutex_t *)
                                                                (local_144 + 0x14);
                                                    local_164._16_4_ = local_164._16_4_ & 0xffffff00
                                                    ;
                                                    local_144._4_4_ = local_144._4_4_ & 0xffffff00;
                                                    local_12c[0] = local_12c[0] & 0xffffff00;
                                                    local_144._20_4_ = *puVar13;
                                                    local_164[0xf] = 0;
                                                    local_164._12_3_ = *(uint3 *)((int)puVar13 + 5);
                                                    local_144[3] = 0;
                                                    local_144._0_3_ = (uint3)puVar13[2];
                                                    local_620 = (pthread_mutex_t *)
                                                                strtol(local_144,(char **)0x0,10);
                                                    ppVar9 = (pthread_mutex_t *)
                                                             strtol(local_164 + 0xc,(char **)0x0,10)
                                                    ;
                                                    uVar22 = (uint)(byte)puVar13[1];
                                                    if ((uVar22 == 0x30) ||
                                                       (3 < (int)(uVar22 - 0x30))) {
                                                      local_5a0 = 3;
                                                    }
                                                    else {
                                                      local_5a0 = uVar22 - 0x31;
                                                    }
                                                    phonebook_index =
                                                         strtol(local_61c->__size,(char **)0x0,10);
                                                    local_61c = ppVar9;
                                                    if (0x7e < (int)ppVar9) {
                                                      local_61c = (pthread_mutex_t *)0x7f;
                                                    }
                                                    pvVar39 = (void *)((int)number_result._4_4_ +
                                                                      (uint)number_result * 300 +
                                                                      -300);
                                                    *(long *)((int)pvVar39 + 0x128) =
                                                         phonebook_index;
                                                    memcpy((void *)((int)pvVar39 + 0x80),
                                                           (char *)((int)puVar13 + 0xb),
                                                           (size_t)local_61c);
                                                    memcpy(pvVar39,(char *)((int)puVar13 + 0xb),
                                                           (size_t)local_61c);
                                                    ppVar25 = local_620;
                                                    if (0x22 < (int)local_620) {
                                                      ppVar25 = (pthread_mutex_t *)0x23;
                                                    }
                                                    memcpy(local_5c4,
                                                           ppVar9->__size + 0xb + (int)puVar13,
                                                           (size_t)ppVar25);
                                                    puVar27 = (undefined4 *)
                                                              ((int)number_result._4_4_ +
                                                              (uint)number_result * 300 + -0x2c);
                                                    puVar5 = (undefined4 *)local_5c4;
                                                    do {
                                                      puVar34 = puVar5;
                                                      puVar32 = puVar27;
                                                      uVar21 = puVar34[1];
                                                      uVar23 = puVar34[2];
                                                      uVar28 = puVar34[3];
                                                      *puVar32 = *puVar34;
                                                      puVar32[1] = uVar21;
                                                      puVar32[2] = uVar23;
                                                      puVar32[3] = uVar28;
                                                      puVar27 = puVar32 + 4;
                                                      puVar5 = puVar34 + 4;
                                                    } while (puVar34 + 4 != &uStack_5a4);
                                                    uVar21 = puVar34[5];
                                                    puVar32[4] = puVar34[4];
                                                    puVar32[5] = uVar21;
                                                  }
                                                  }
                                                  else {
                                                    local_60c = (uint *)strtol(pcVar8,(char **)0x0,
                                                                               10);
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc","phonesize:%d"
                                                                          ,local_60c);
                                                    }
                                                    if (DAT_00048fb8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb8)(&current_remote_addr,10,
                                                                      &local_60c);
                                                    }
                                                  }
                                                  }
                                                  else if (DAT_00048fac - 1U < 2) {
                                                    if (DAT_00048fb8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb8)(&current_remote_addr,0,
                                                                      &number_result);
                                                    }
                                                    if (number_result._4_4_ != (void *)0x0) {
                                                      free(number_result._4_4_);
                                                      number_result._4_4_ = (void *)0x0;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    if (number_result._4_4_ != (void *)0x0) {
                                                      free(number_result._4_4_);
                                                      number_result._4_4_ = (void *)0x0;
                                                    }
                                                    number_result._0_4_ = 0;
                                                  }
                                                  }
                                                  else {
                                                    cVar3 = *pcVar8;
                                                    if (cVar3 == '1') {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 1 < iVar7)) {
                                                        __android_log_print(4,"goc-ipc",
                                                                            "IND_SET_PHONE_BOOK 1");
                                                      }
                                                      DAT_00048fac = 1;
                                                      phonebook_index = 0;
                                                    }
                                                    else if (cVar3 == '2') {
                                                      DAT_00048fac = 2;
                                                      phonebook_index = 0;
                                                    }
                                                    else if (cVar3 == '3') {
                                                      DAT_00048fac = 3;
                                                      calllog_index = (pthread_mutex_t *)0x0;
                                                    }
                                                    else if (cVar3 == '4') {
                                                      DAT_00048fac = 4;
                                                      calllog_index = (pthread_mutex_t *)0x0;
                                                    }
                                                    else if (cVar3 == '5') {
                                                      DAT_00048fac = 5;
                                                      calllog_index = (pthread_mutex_t *)0x0;
                                                    }
                                                    else if (cVar3 == '6') {
                                                      DAT_00048fac = 6;
                                                      calllog_index = (pthread_mutex_t *)0x0;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else if (*pcVar8 != '\0') {
                                                    if (DAT_00048fe4 == (code *)0x0)
                                                    goto LAB_0002149c;
                                                    (*DAT_00048fe4)(&current_remote_addr,0x116,
                                                                    pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    local_638 = *local_62c - 0x30;
                                                    if (local_638 < 4) {
                                                      local_624 = (pthread_mutex_t *)local_144;
                                                      memset((pthread_mutex_t *)local_144,0,0xe);
                                                      local_660 = &DAT_00048fa0;
                                                      local_64c =
                                                  "pair list addr(%s) current device addr(%s)";
                                                  local_664 = (pthread_mutex_t *)&DAT_00048fc4;
                                                  local_650 = "goc-ipc";
                                                  local_658 = "current %d call hangup";
                                                  local_65c = "goc-ipc";
                                                  local_628 = piVar24;
                                                  BTAddr_t_to_str((BTAddr_ *)&current_remote_addr,
                                                                  ((pthread_mutex_t *)local_144)->
                                                                  __size);
                                                  local_668 = "unkown phone_callback";
                                                  puVar37 = paired_devices;
                                                  local_66c = "goc-ipc";
                                                  local_61c = (pthread_mutex_t *)paired_devices;
                                                  local_670 = &DAT_00048fa0;
                                                  printf_call_list("paired_devices",
                                                                   (Goc_Device_Info *)paired_devices
                                                                  );
                                                  local_674 = &DAT_00048fa0;
                                                  local_654 = (pthread_mutex_t *)&DAT_00048fc4;
                                                  local_648 = (pthread_mutex_t *)&__stack_chk_guard;
                                                  local_678 = &DAT_00048fa0;
                                                  ppVar9 = (pthread_mutex_t *)&DAT_00048fa0;
                                                  local_63c = &DAT_00048fa0;
                                                  local_67c = "first call active callback to app";
                                                  local_680 = "goc-ipc";
                                                  local_684 =
                                                  "current_call_list:%d,local_hfp_status:%d";
                                                  local_688 = "goc-ipc";
                                                  local_68c = &DAT_00048fa0;
                                                  local_690 =
                                                  "callState:%d,current_call_list:%d index:%d call_list_talking:%d"
                                                  ;
                                                  local_694 = "goc-ipc";
                                                  local_698 = &DAT_00048fa0;
                                                  local_640 = &DAT_00048fa0;
                                                  local_644 = &DAT_00048fa0;
                                                  local_69c = (pthread_mutex_t *)&DAT_00048fa0;
                                                  local_630 = (pthread_mutex_t *)&DAT_00048fa0;
                                                  local_634 = (pthread_mutex_t *)&DAT_00048fa0;
                                                  bVar4 = false;
                                                  for (; ppVar40 = local_648,
                                                      (int)local_628 <= (int)bt_paired_devices_num;
                                                      local_628 = (int *)((int)local_628 + 1)) {
                                                    pcVar8 = local_144 + 0x14;
                                                    memset(pcVar8,0,0xe);
                                                    BTAddr_t_to_str((BTAddr_ *)puVar37,pcVar8);
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      local_788 = local_624;
                                                      __android_log_print(4,local_650,local_64c,
                                                                          pcVar8);
                                                    }
                                                    iVar7 = addr_equal((BTAddr_ *)
                                                                       &current_remote_addr,
                                                                       (BTAddr_ *)puVar37);
                                                    ppVar40 = local_648;
                                                    if (iVar7 != 0) {
                                                      if (local_638 != 0) {
                                                        pthread_mutex_lock((pthread_mutex_t *)
                                                                           &DAT_00048fc4);
                                                        ppVar9 = local_61c;
                                                        iVar7 = local_638 * 0xa0 +
                                                                (int)local_628 * 0x2c8;
                                                        local_61c->__size[iVar7 + 0xe1] = '\x01';
                                                        memset((void *)(iVar7 + 0x48 +
                                                                       (int)&local_61c->__data),0,
                                                               0x98);
                                                        *(uint *)((int)&ppVar9->__data +
                                                                 iVar7 + 0x4c) = local_62c[1] - 0x30
                                                        ;
                                                        *(uint *)((int)&ppVar9->__data +
                                                                 iVar7 + 0x48) = local_62c[2] - 0x30
                                                        ;
                                                        ppVar9->__size[iVar7 + 0x58] =
                                                             local_62c[3] - 0x30;
                                                        sVar10 = strlen((char *)local_62c);
                                                        ppVar9 = local_61c;
                                                        memcpy((void *)((int)&local_61c->__data +
                                                                       iVar7 + 0x60),local_62c + 4,
                                                               sVar10 - 4);
                                                        pthread_mutex_unlock
                                                                  ((pthread_mutex_t *)&DAT_00048fc4)
                                                        ;
                                                        printf_call_list("paired_devices",
                                                                         (Goc_Device_Info *)
                                                                         &ppVar9->__data);
                                                        goto LAB_00021224;
                                                      }
                                                      iVar7 = 0;
                                                      ppVar40 = (pthread_mutex_t *)
                                                                ((pthread_mutex_t *)0x0)->__size;
                                                      pBVar31 = (BTAddr_ *)puVar37;
                                                      local_620 = ppVar9;
                                                      do {
                                                        if ((pBVar31[0xe2] != (BTAddr_)0x0) &&
                                                           (pBVar31[0xe1] == (BTAddr_)0x0)) {
                                                          iVar26 = is_log_enable();
                                                          if ((iVar26 != 0) &&
                                                             (iVar26 = get_log_level(), 1 < iVar26))
                                                          {
                                                            __android_log_print(4,local_65c,
                                                                                local_658,ppVar40);
                                                          }
                                                          ppVar9 = local_654;
                                                          pthread_mutex_lock(local_654);
                                                          pBVar31[0xe0] = (BTAddr_)0x0;
                                                          memset(pBVar31 + 0x48,0,0x98);
                                                          *(undefined4 *)(pBVar31 + 0x48) =
                                                               0xffffffff;
                                                          pthread_mutex_unlock(ppVar9);
                                                        }
                                                        ppVar9 = local_664;
                                                        pthread_mutex_lock(local_664);
                                                        pBVar31[0xe2] = pBVar31[0xe1];
                                                        pthread_mutex_unlock(ppVar9);
                                                        if (pBVar31[0xe1] != (BTAddr_)0x0) {
                                                          iVar7 = iVar7 + 1;
                                                          if (local_660[4] == 0) {
                                                            iVar26 = is_log_enable();
                                                            if ((iVar26 != 0) &&
                                                               (iVar26 = get_log_level(), 0 < iVar26
                                                               )) {
                                                              __android_log_print(6,local_66c,
                                                                                  local_668);
                                                            }
                                                          }
                                                          else {
                                                            iVar26 = is_log_enable();
                                                            if ((iVar26 != 0) &&
                                                               (iVar26 = get_log_level(), 0 < iVar26
                                                               )) {
                                                              local_780 = (pthread_mutex_t *)
                                                                          (uint)(byte)pBVar31[0xe0];
                                                              local_788 = *(pthread_mutex_t **)
                                                                           (puVar37 + 0x40);
                                                              local_784 = ppVar40;
                                                              __android_log_print(6,local_694,
                                                                                  local_690,
                                                                                  *(undefined4 *)
                                                                                   (pBVar31 + 0x48))
                                                              ;
                                                            }
                                                            ppVar9 = local_620;
                                                            ppVar25 = local_69c;
                                                            iVar26 = *(int *)(pBVar31 + 0x48);
                                                            if (iVar26 != 0) {
                                                              if (iVar26 == 2) {
                                                                pcVar29 = (code *)(local_634->__data
                                                                                  ).__nusers;
                                                                pcVar8 = (char *)((int)local_634 +
                                                                                 0x20);
                                                                pcVar8[0] = '\x04';
                                                                pcVar8[1] = '\0';
                                                                pcVar8[2] = '\0';
                                                                pcVar8[3] = '\0';
                                                                (*pcVar29)(&current_remote_addr,
                                                                           0x1000,0x1003);
                                                                ppVar25 = local_634;
                                                              }
                                                              else if (iVar26 == 3) {
                                                                pcVar29 = (code *)(local_630->__data
                                                                                  ).__nusers;
                                                                pcVar8 = (char *)((int)local_630 +
                                                                                 0x20);
                                                                pcVar8[0] = '\x04';
                                                                pcVar8[1] = '\0';
                                                                pcVar8[2] = '\0';
                                                                pcVar8[3] = '\0';
                                                                (*pcVar29)(&current_remote_addr,
                                                                           0x1000,0x1003);
                                                                ppVar25 = local_630;
                                                              }
                                                              else {
                                                                if (iVar26 != 4) {
                                                                  if (iVar26 == 5) {
                                                                    *(undefined4 *)
                                                                     ((int)local_620 + 0x20) = 5;
                                                                    (*(code *)(local_620->__data).
                                                                              __nusers)(&
                                                  current_remote_addr,0x1000,0x1002);
                                                  (*(code *)(ppVar9->__data).__nusers)
                                                            (&current_remote_addr,0x1000,0x1009);
                                                  }
                                                  else if (iVar26 != 6) goto LAB_000253bc;
                                                  goto LAB_000253e4;
                                                  }
                                                  (*(code *)(local_69c->__data).__nusers)
                                                            (&current_remote_addr,0x1000,0x1002);
                                                  }
                                                  (*(code *)(ppVar25->__data).__nusers)
                                                            (&current_remote_addr,0x1000,0x1009);
                                                  goto LAB_000253e4;
                                                  }
                                                  iVar26 = is_log_enable();
                                                  if ((iVar26 != 0) &&
                                                     (iVar26 = get_log_level(), 0 < iVar26)) {
                                                    local_788 = (pthread_mutex_t *)local_68c[8];
                                                    __android_log_print(6,local_688,local_684,
                                                                        *(undefined4 *)
                                                                         (puVar37 + 0x40));
                                                  }
                                                  pthread_mutex_lock((pthread_mutex_t *)
                                                                     (local_670 + 9));
                                                  *(uint *)(pBVar31 + 0x5c) =
                                                       (uint)(*(int *)(puVar37 + 0x40) < 2);
                                                  ppVar9 = (pthread_mutex_t *)(local_674 + 9);
                                                  pthread_mutex_unlock(ppVar9);
                                                  if (pBVar31[0xe0] == (BTAddr_)0x0) {
                                                    pthread_mutex_lock(ppVar9);
                                                    pBVar31[0xe0] = (BTAddr_)0x1;
                                                    pthread_mutex_unlock(ppVar9);
                                                    iVar26 = is_log_enable();
                                                    if ((iVar26 != 0) &&
                                                       (iVar26 = get_log_level(), 1 < iVar26)) {
                                                      __android_log_print(4,local_680,local_67c);
                                                    }
                                                    (*(code *)local_63c[4])
                                                              (&current_remote_addr,0x1000,0x1004);
                                                    (*(code *)local_63c[4])
                                                              (&current_remote_addr,0x1000,0x1009);
                                                  }
                                                  local_678[8] = 6;
                                                  }
                                                  }
LAB_000253bc:
                                                  ppVar9 = local_620;
                                                  ppVar40 = (pthread_mutex_t *)(ppVar40->__size + 1)
                                                  ;
                                                  pBVar31 = pBVar31 + 0xa0;
                                                  } while (ppVar40 != (pthread_mutex_t *)0x4);
                                                  pBVar31 = (BTAddr_ *)puVar37;
                                                  do {
                                                    if ((pBVar31[0xe1] != (BTAddr_)0x0) &&
                                                       (*(int *)(pBVar31 + 0x48) == 1)) {
                                                      if (iVar7 < 2) {
                                                        (*(code *)local_640[4])
                                                                  (&current_remote_addr,0x1000,
                                                                   0x1006);
                                                        puVar27 = local_640;
                                                      }
                                                      else {
                                                        (*(code *)local_644[4])
                                                                  (&current_remote_addr,0x1000,
                                                                   0x1005);
                                                        puVar27 = local_644;
                                                      }
                                                      (*(code *)puVar27[4])
                                                                (&current_remote_addr,0x1000,0x1009)
                                                      ;
                                                    }
                                                    pBVar31 = pBVar31 + 0xa0;
                                                  } while (pBVar31 != (BTAddr_ *)(puVar37 + 0x280));
LAB_000253e4:
                                                  bVar4 = true;
                                                  ppVar40 = (pthread_mutex_t *)(local_698 + 9);
                                                  pthread_mutex_lock(ppVar40);
                                                  *(BTAddr_ *)(puVar37 + 0xe1) = (BTAddr_)0x0;
                                                  *(BTAddr_ *)(puVar37 + 0x181) = (BTAddr_)0x0;
                                                  *(BTAddr_ *)(puVar37 + 0x221) = (BTAddr_)0x0;
                                                  *(BTAddr_ *)(puVar37 + 0x2c1) = (BTAddr_)0x0;
                                                  pthread_mutex_unlock(ppVar40);
                                                  }
                                                  puVar37 = puVar37 + 0x2c8;
                                                  }
                                                  printf_call_list("paired_devices",
                                                                   (Goc_Device_Info *)
                                                                   &local_61c->__data);
                                                  if (((!bVar4) &&
                                                      (iVar7 = is_log_enable(), iVar7 != 0)) &&
                                                     (iVar7 = get_log_level(), 1 < iVar7)) {
                                                    __android_log_print(4,"goc-ipc",

                                                  "not find current device (%s)",local_624);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    sVar10 = strlen((char *)piVar24);
                                                    memcpy(current_phone_number,piVar24,sVar10);
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    puVar37 = paired_devices;
                                                    local_61c = (pthread_mutex_t *)paired_devices;
                                                    for (iVar7 = 0;
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)puVar37);
                                                      if (iVar26 != 0) {
                                                        if (*(int *)(puVar37 + 0x40) < 1) {
                                                          iVar26 = is_log_enable();
                                                          if ((iVar26 != 0) &&
                                                             (iVar26 = get_log_level(), 0 < iVar26))
                                                          {
                                                            __android_log_print(6,"goc-ipc",

                                                  "current_call_list is err:%d",
                                                  *(undefined4 *)(puVar37 + 0x40));
                                                  }
                                                  }
                                                  else {
                                                    *(int *)(puVar37 + 0x40) =
                                                         *(int *)(puVar37 + 0x40) + -1;
                                                  }
                                                  }
                                                  puVar37 = puVar37 + 0x2c8;
                                                  }
                                                  pthread_mutex_unlock
                                                            ((pthread_mutex_t *)&DAT_00048fc4);
                                                  if (DAT_00048fb0 == (code *)0x0)
                                                  goto LAB_00022c12;
                                                  (*DAT_00048fb0)(&current_remote_addr,0x1000,0x1006
                                                                 );
                                                  (*DAT_00048fb0)(&current_remote_addr,0x1000,0x1009
                                                                 );
                                                  local_620 = (pthread_mutex_t *)&DAT_00048fc4;
                                                  local_624 = (pthread_mutex_t *)0x2c484;
                                                  local_628 = (int *)0x29758;
                                                  for (iVar7 = 0;
                                                      iVar7 <= (int)bt_paired_devices_num;
                                                      iVar7 = iVar7 + 1) {
                                                    pBVar31 = (BTAddr_ *)
                                                              (iVar7 * 0x2c8 + (int)local_61c);
                                                    iVar26 = addr_equal((BTAddr_ *)
                                                                        &current_remote_addr,pBVar31
                                                                       );
                                                    if (iVar26 != 0) {
                                                      iVar26 = 0;
                                                      do {
                                                        if (pBVar31[0xe2] != (BTAddr_)0x0) {
                                                          iVar20 = is_log_enable();
                                                          if ((iVar20 != 0) &&
                                                             (iVar20 = get_log_level(), 1 < iVar20))
                                                          {
                                                            __android_log_print(4,local_628,
                                                                                local_624,iVar26);
                                                          }
                                                          pthread_mutex_lock(local_620);
                                                          pBVar31[0xe0] = (BTAddr_)0x0;
                                                          pthread_mutex_unlock(local_620);
                                                          if (*(int *)(pBVar31 + 0x48) == 0) {
                                                            (*DAT_00048fb0)(&current_remote_addr,
                                                                            0x1000,0x1004);
                                                            (*DAT_00048fb0)(&current_remote_addr,
                                                                            0x1000,0x1009);
                                                          }
                                                        }
                                                        iVar26 = iVar26 + 1;
                                                        pBVar31 = pBVar31 + 0xa0;
                                                      } while (iVar26 != 4);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_00021224;
                                                  }
                                                  pthread_mutex_lock((pthread_mutex_t *)
                                                                     &DAT_00048fc4);
                                                  puVar37 = paired_devices;
                                                  for (iVar7 = 0;
                                                      iVar7 <= (int)bt_paired_devices_num;
                                                      iVar7 = iVar7 + 1) {
                                                    iVar26 = addr_equal((BTAddr_ *)
                                                                        &current_remote_addr,
                                                                        (BTAddr_ *)puVar37);
                                                    if (iVar26 != 0) {
                                                      *(undefined4 *)(puVar37 + 0x40) = 2;
                                                    }
                                                    puVar37 = puVar37 + 0x2c8;
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    puVar37 = paired_devices;
                                                    for (iVar7 = 0;
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)puVar37);
                                                      if (iVar26 != 0) {
                                                        *(undefined4 *)(puVar37 + 0x40) = 2;
                                                      }
                                                      puVar37 = puVar37 + 0x2c8;
                                                    }
                                                  }
                                                  pthread_mutex_unlock
                                                            ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    puVar37 = paired_devices;
                                                    local_61c = (pthread_mutex_t *)paired_devices;
                                                    for (iVar7 = 0; ppVar40 = local_61c,
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)puVar37);
                                                      if (iVar26 != 0) {
                                                        *(undefined4 *)(puVar37 + 0x40) = 0;
                                                      }
                                                      puVar37 = puVar37 + 0x2c8;
                                                    }
                                                    DAT_00048fc0 = 3;
                                                    local_61c = (pthread_mutex_t *)0x2c42c;
                                                    puVar37 = (undefined1 *)((int)ppVar40 + 0x48);
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                    local_624 = (pthread_mutex_t *)
                                                                &__stack_chk_guard;
                                                    local_620 = (pthread_mutex_t *)0x29758;
                                                    for (iVar7 = 0; ppVar40 = local_624,
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)
                                                                          (puVar37 + -0x48));
                                                      if (iVar26 != 0) {
                                                        iVar26 = 0;
                                                        memset(puVar37,0,0x260);
                                                        do {
                                                          iVar20 = is_log_enable();
                                                          if ((iVar20 != 0) &&
                                                             (iVar20 = get_log_level(), 1 < iVar20))
                                                          {
                                                            __android_log_print(4,local_620,
                                                                                local_61c,iVar26);
                                                          }
                                                          pthread_mutex_lock((pthread_mutex_t *)
                                                                             &DAT_00048fc4);
                                                          iVar20 = iVar26 * 0xa0;
                                                          iVar26 = iVar26 + 1;
                                                          *(undefined4 *)
                                                           ((BTAddr_ *)(puVar37 + -0x48) +
                                                           iVar20 + 0x48) = 0xffffffff;
                                                          pthread_mutex_unlock
                                                                    ((pthread_mutex_t *)
                                                                     &DAT_00048fc4);
                                                        } while (iVar26 != 4);
                                                      }
                                                      puVar37 = puVar37 + 0x2c8;
                                                    }
                                                    if (DAT_00048fb0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb0)(&current_remote_addr,0x1000,
                                                                      0x1001);
                                                    }
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "hangup memset number:%s",
                                                                          current_phone_number);
                                                    }
                                                    memset(current_phone_number,0,0x1e);
                                                    DAT_00048fb4 = 0;
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    puVar37 = paired_devices;
                                                    for (iVar7 = 0;
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)puVar37);
                                                      if ((iVar26 != 0) &&
                                                         (*(int *)(puVar37 + 0x40) == 0)) {
                                                        *(undefined4 *)(puVar37 + 0x40) = 1;
                                                      }
                                                      puVar37 = puVar37 + 0x2c8;
                                                    }
                                                    sVar10 = strlen(pcVar8);
                                                    memcpy(current_phone_number,pcVar8,sVar10);
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    puVar37 = paired_devices;
                                                    for (iVar7 = 0;
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)puVar37);
                                                      if (iVar26 != 0) {
                                                        *(int *)(puVar37 + 0x40) =
                                                             *(int *)(puVar37 + 0x40) + 1;
                                                      }
                                                      puVar37 = puVar37 + 0x2c8;
                                                    }
                                                    sVar10 = strlen(pcVar8);
                                                    memcpy(current_phone_number,pcVar8,sVar10);
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    puVar37 = paired_devices;
                                                    for (iVar7 = 0;
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)puVar37);
                                                      if (iVar26 != 0) {
                                                        *(int *)(puVar37 + 0x40) =
                                                             *(int *)(puVar37 + 0x40) + 1;
                                                      }
                                                      puVar37 = puVar37 + 0x2c8;
                                                    }
                                                    sVar10 = strlen(pcVar8);
                                                    memcpy(current_phone_number,pcVar8,sVar10);
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  }
                                                  else {
                                                    local_624 = (pthread_mutex_t *)local_144;
                                                    local_61c = (pthread_mutex_t *)
                                                                (local_144 + 0x14);
                                                    local_144._0_4_ =
                                                         CONCAT22(local_144._2_2_,*puVar18) &
                                                         0xff00ffff;
                                                    local_144._20_4_ =
                                                         CONCAT22(local_144._22_2_,puVar18[1]) &
                                                         0xff00ffff;
                                                    sVar10 = strlen((char *)(puVar18 + 3));
                                                    if (sVar10 < 3) {
                                                      local_5c4._0_4_ = (char *)current_remote_addr;
                                                      local_5c4._4_2_ = current_remote_addr._4_2_;
                                                    }
                                                    else {
                                                      str_to_BTAddr_t((char *)(puVar18 + 3),
                                                                      (BTAddr_ *)local_5c4);
                                                    }
                                                    lVar12 = strtol(local_624->__size,(char **)0x0,
                                                                    10);
                                                    lVar15 = strtol(local_61c->__size,(char **)0x0,
                                                                    10);
                                                    if (DAT_00048fb0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb0)(local_5c4,0x6000,lVar12);
                                                    }
                                                    if (DAT_00048fb0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb0)(local_5c4,0x7000,lVar15);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    current_phone_audio_state = 0x8001;
                                                    set_Sco_status((BTAddr_ *)&current_remote_addr,
                                                                   '\x01');
                                                    if (DAT_00048fb0 == (code *)0x0)
                                                    goto LAB_00022c12;
                                                    (*DAT_00048fb0)(&current_remote_addr,0x8000,
                                                                    0x8001);
                                                  }
                                                  }
                                                  else {
                                                    current_phone_audio_state = 0x8002;
                                                    set_Sco_status((BTAddr_ *)&current_remote_addr,
                                                                   '\0');
                                                    if (DAT_00048fb0 == (code *)0x0) {
LAB_00022c12:
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb0)(&current_remote_addr,0x8000,
                                                                      0x8002);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    cVar3 = *pcVar8;
                                                    if (cVar3 == '3') {
                                                      local_60c = DAT_00048fa4;
                                                      if (DAT_00048fa0 != (code *)0x0) {
                                                        (*DAT_00048fa0)(&current_remote_addr,1);
                                                      }
                                                    }
                                                    else if (cVar3 == '4') {
                                                      local_60c = (uint *)0x3;
                                                      if (DAT_00048fa0 != (code *)0x0) {
                                                        (*DAT_00048fa0)(&current_remote_addr,1);
                                                      }
                                                    }
                                                    else if ((cVar3 == '5') &&
                                                            (local_60c = (uint *)0x4,
                                                            DAT_00048fa0 != (code *)0x0)) {
                                                      (*DAT_00048fa0)(&current_remote_addr,1);
                                                    }
                                                  }
                                                  }
                                                  else if ((*pcVar8 == '2') &&
                                                          (iVar7 =
                                                  is_disconnected_by_addr_and_profile
                                                            ((BTAddr_ *)&current_remote_addr,2),
                                                  iVar7 == 1)) {
                                                    pcVar8 = local_144 + 0x14;
                                                    memset(pcVar8,0,0xe);
                                                    BTAddr_t_to_str((BTAddr_ *)&current_remote_addr,
                                                                    pcVar8);
                                                    cmd_write((BTAddr_ *)0x0,"DA",pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    local_61c = (pthread_mutex_t *)
                                                                (local_144 + 0x14);
                                                    memset(local_61c,0,0x101);
                                                    if (*pcVar8 == '\0') {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "not suppoer cover");
                                                      }
                                                    }
                                                    else {
                                                      snprintf(local_61c->__size,0x100,"%s",pcVar8);
                                                    }
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,0x12,
                                                                      local_61c);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    bVar2 = *pbVar16;
                                                    iVar7 = 0;
                                                    while (iVar7 < (int)(bVar2 - 0x30)) {
                                                      bVar1 = pbVar16[1];
                                                      iVar7 = iVar7 + 1;
                                                      iVar26 = pbVar16[2] - 0x30;
                                                      if (bVar1 == 0x33) {
                                                        app_setting._8_4_ = iVar26;
                                                      }
                                                      else if (bVar1 == 0x34) {
                                                        app_setting._12_4_ = iVar26;
                                                      }
                                                      else if (bVar1 == 0x32) {
                                                        app_setting._4_4_ = iVar26;
                                                      }
                                                      pbVar16 = pbVar16 + 2;
                                                    }
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,2,
                                                                      app_setting);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",

                                                  "send track change ind to ap\n");
                                                  }
                                                  local_61c = (pthread_mutex_t *)(local_144 + 0x14);
                                                  memset(local_61c,0,0x14);
                                                  local_144._20_4_ = *puVar13;
                                                  local_12c[0] = puVar13[1];
                                                  memset(local_144,0,0xe);
                                                  BTAddr_t_to_str((BTAddr_ *)&current_remote_addr,
                                                                  local_144);
                                                  iVar7 = is_log_enable();
                                                  if ((iVar7 != 0) &&
                                                     (iVar7 = get_log_level(), 1 < iVar7)) {
                                                    __android_log_print(4,"goc-ipc",
                                                                        "IND_TRACK_CHANGE addr:%s",
                                                                        local_144);
                                                  }
                                                  if (DAT_00048fa0 == (code *)0x0) {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                          "unkown audio_callback");
                                                    }
                                                  }
                                                  else {
                                                    (*DAT_00048fa0)(&current_remote_addr,5,local_61c
                                                                   );
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_624 = (pthread_mutex_t *)local_144;
                                                    local_61c = (pthread_mutex_t *)
                                                                (local_144 + 0x14);
                                                    memset(local_624,0,0x14);
                                                    memset((pthread_mutex_t *)(local_144 + 0x14),0,
                                                           0x14);
                                                    pcVar33 = strchr(pcVar8,0x2c);
                                                    ppVar9 = local_61c;
                                                    if (pcVar33 == (char *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "music pos not ,");
                                                      }
                                                    }
                                                    else {
                                                      *pcVar33 = '\0';
                                                      strcpy(local_61c->__size,pcVar8);
                                                      ppVar25 = local_624;
                                                      strcpy(local_624->__size,pcVar33 + 1);
                                                      local_608 = (pthread_mutex_t *)
                                                                  strtol(ppVar25->__size,
                                                                         (char **)0x0,10);
                                                      local_60c = (uint *)strtol(ppVar9->__size,
                                                                                 (char **)0x0,10);
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 1 < iVar7)) {
                                                        local_788 = local_608;
                                                        __android_log_print(4,"goc-ipc",
                                                                            "current [%d] total[%d]"
                                                                            ,local_60c);
                                                      }
                                                      if (DAT_00048fa0 == (code *)0x0) {
                                                        iVar7 = is_log_enable();
                                                        if ((iVar7 != 0) &&
                                                           (iVar7 = get_log_level(), 0 < iVar7)) {
                                                          __android_log_print(6,"goc-ipc",

                                                  "unkown audio_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fa0)(&current_remote_addr,4,
                                                                    &local_60c);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    memset(local_5c4,0,0x40c);
                                                    pcVar33 = strchr(pcVar8,0xff);
                                                    if (pcVar33 == (char *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "ind info name err");
                                                      }
                                                    }
                                                    else {
                                                      uVar22 = (int)pcVar33 - (int)pcVar8;
                                                      pcVar35 = auStack_5b9;
                                                      pcVar8 = pcVar8 + -1;
                                                      if (0xfe < uVar22) {
                                                        uVar22 = 0xff;
                                                      }
                                                      uVar36 = 0;
                                                      while (pcVar35 = pcVar35 + 1, uVar36 != uVar22
                                                            ) {
                                                        pcVar8 = pcVar8 + 1;
                                                        cVar3 = *pcVar8;
                                                        uVar36 = uVar36 + 1;
                                                        if (cVar3 == -3) {
                                                          *pcVar35 = '\r';
                                                        }
                                                        else if (cVar3 == -2) {
                                                          *pcVar35 = '\n';
                                                        }
                                                        else {
                                                          *pcVar35 = cVar3;
                                                        }
                                                      }
                                                      auStack_5b9[uVar36 + 1] = 0;
                                                      pcVar8 = strchr(pcVar33 + 1,0xff);
                                                      if (pcVar8 == (char *)0x0) {
                                                        iVar7 = is_log_enable();
                                                        if ((iVar7 != 0) &&
                                                           (iVar7 = get_log_level(), 0 < iVar7)) {
                                                          __android_log_print(6,"goc-ipc",
                                                                              "ind info artist err")
                                                          ;
                                                        }
                                                      }
                                                      else {
                                                        local_61c = (pthread_mutex_t *)
                                                                    (pcVar8 + -(int)pcVar33);
                                                        pcVar35 = local_4b8;
                                                        local_620 = (pthread_mutex_t *)0x2c36c;
                                                        local_624 = (pthread_mutex_t *)0x29758;
                                                        for (iVar7 = 1; iVar7 < (int)local_61c;
                                                            iVar7 = iVar7 + 1) {
                                                          cVar3 = pcVar33[iVar7];
                                                          if (cVar3 == -3) {
                                                            *pcVar35 = '\r';
                                                          }
                                                          else if (cVar3 == -2) {
                                                            *pcVar35 = '\n';
                                                            iVar26 = is_log_enable();
                                                            if ((iVar26 != 0) &&
                                                               (iVar26 = get_log_level(), 0 < iVar26
                                                               )) {
                                                              __android_log_print(6,local_624,
                                                                                  local_620);
                                                            }
                                                          }
                                                          else {
                                                            *pcVar35 = cVar3;
                                                          }
                                                          pcVar35 = pcVar35 + 1;
                                                        }
                                                        pcVar33 = strchr(pcVar8 + 1,0xff);
                                                        if (pcVar33 == (char *)0x0) {
                                                          iVar7 = is_log_enable();
                                                          if ((iVar7 != 0) &&
                                                             (iVar7 = get_log_level(), 0 < iVar7)) {
                                                            __android_log_print(6,"goc-ipc",
                                                                                "ind info album err"
                                                                               );
                                                          }
                                                        }
                                                        else {
                                                          pcVar35 = local_3b8;
                                                          for (iVar7 = 1;
                                                              iVar7 < (int)pcVar33 - (int)pcVar8;
                                                              iVar7 = iVar7 + 1) {
                                                            cVar3 = pcVar8[iVar7];
                                                            if (cVar3 == -3) {
                                                              *pcVar35 = '\r';
                                                            }
                                                            else if (cVar3 == -2) {
                                                              *pcVar35 = '\n';
                                                            }
                                                            else {
                                                              *pcVar35 = cVar3;
                                                            }
                                                            pcVar35 = pcVar35 + 1;
                                                          }
                                                          pcVar8 = strchr(pcVar33 + 1,0xff);
                                                          if (pcVar8 == (char *)0x0) {
                                                            iVar7 = is_log_enable();
                                                            if ((iVar7 != 0) &&
                                                               (iVar7 = get_log_level(), 0 < iVar7))
                                                            {
                                                              __android_log_print(6,"goc-ipc",

                                                  "ind info playtime err");
                                                  }
                                                  }
                                                  else {
                                                    ppVar9 = (pthread_mutex_t *)(local_164 + 0xc);
                                                    local_620 = ppVar9;
                                                    memset(ppVar9,0,0x14);
                                                    pcVar35 = pcVar8 + (-1 - (int)pcVar33);
                                                    if ((char *)0x12 < pcVar35) {
                                                      pcVar35 = (char *)0x13;
                                                    }
                                                    memcpy(ppVar9,pcVar33 + 1,(size_t)pcVar35);
                                                    pcVar33 = strchr(pcVar8 + 1,0xff);
                                                    if (pcVar33 == (char *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",

                                                  "ind info track index err");
                                                  }
                                                  }
                                                  else {
                                                    memset(local_144,0,0x14);
                                                    pcVar35 = pcVar33 + (-1 - (int)pcVar8);
                                                    pcVar38 = local_144 + 0x14;
                                                    if ((char *)0x12 < pcVar35) {
                                                      pcVar35 = (char *)0x13;
                                                    }
                                                    memcpy(local_144,pcVar8 + 1,(size_t)pcVar35);
                                                    memset(pcVar38,0,0x14);
                                                    sVar10 = strlen(pcVar33 + 1);
                                                    if (0x12 < sVar10) {
                                                      sVar10 = 0x13;
                                                    }
                                                    memcpy(pcVar38,pcVar33 + 1,sVar10);
                                                    register0x00000020 =
                                                         strtol(local_620->__size,(char **)0x0,10);
                                                    local_5c4._0_4_ =
                                                         strtol(local_144,(char **)0x0,10);
                                                    lVar12 = strtol(pcVar38,(char **)0x0,10);
                                                    local_5c4._4_2_ = SUB42(lVar12,0);
                                                    local_5c4[6] = (undefined1)
                                                                   ((uint)lVar12 >> 0x10);
                                                    auStack_5bd[0] =
                                                         (undefined1)((uint)lVar12 >> 0x18);
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,3,
                                                                      local_5c4);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_60c = (uint *)(*pbVar16 - 0x30);
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,0x11);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    DAT_00048fa4 = puVar13;
                                                    local_60c = puVar13;
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,1);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    local_60c = (uint *)CONCAT31(local_60c._1_3_,
                                                                                 (char)*puVar13 ==
                                                                                 '1');
                                                    if (DAT_00048fa0 != (code *)0x0) {
                                                      (*DAT_00048fa0)(&current_remote_addr,0xe);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    memset(&local_60c,0,0xc);
                                                    sVar10 = strlen((char *)puVar13);
                                                    if (sVar10 < 0xc) {
                                                      local_5c4._0_4_ = (char *)current_remote_addr;
                                                      local_5c4._4_2_ = current_remote_addr._4_2_;
                                                    }
                                                    else {
                                                      memset(local_144 + 0x14,0,0xd);
                                                      local_144._20_4_ = *puVar13;
                                                      local_12c[0] = puVar13[1];
                                                      local_12c[1] = puVar13[2];
                                                      str_to_BTAddr_t(local_144 + 0x14,
                                                                      (BTAddr_ *)local_5c4);
                                                    }
                                                    local_60c = (uint *)0x1;
                                                    local_608 = (pthread_mutex_t *)
                                                                ((uint)local_608._2_2_ << 0x10);
                                                    local_604 = (pthread_mutex_t *)folderinfo;
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "wNumberOfItems:%d",
                                                                          (uint)local_608 & 0xffff);
                                                    }
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(local_5c4,8,&local_60c);
                                                    }
                                                    DAT_00049830 = (pthread_mutex_t *)0x0;
                                                  }
                                                  }
                                                  else {
                                                    memset(&local_618,0,0xc);
                                                    sVar10 = strlen((char *)puVar13);
                                                    if (sVar10 < 0xc) {
                                                      local_5c4._0_4_ = (char *)current_remote_addr;
                                                      local_5c4._4_2_ = current_remote_addr._4_2_;
                                                    }
                                                    else {
                                                      memset(local_144 + 0x14,0,0xd);
                                                      local_144._20_4_ = *puVar13;
                                                      local_12c[0] = puVar13[1];
                                                      local_12c[1] = puVar13[2];
                                                      str_to_BTAddr_t(local_144 + 0x14,
                                                                      (BTAddr_ *)local_5c4);
                                                    }
                                                    local_618 = 0;
                                                    local_610 = folderinfo;
                                                    local_614 = SUB42(DAT_00049830,0);
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "wNumberOfItems:%d",
                                                                          local_614);
                                                    }
                                                    if ((DAT_00048fa0 == (code *)0x0) ||
                                                       (DAT_00049830 == (pthread_mutex_t *)0x0)) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",

                                                  "unkown audio_callback or current_folder_idx:%d",
                                                  DAT_00049830);
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fa0)(local_5c4,8,&local_618);
                                                  }
                                                  DAT_00049830 = (pthread_mutex_t *)0x0;
                                                  memset(&local_60c,0,0xc);
                                                  local_608 = (pthread_mutex_t *)
                                                              CONCAT22(local_608._2_2_,
                                                                       (short)DAT_00049834);
                                                  local_604 = (pthread_mutex_t *)mediainfo;
                                                  if ((DAT_00048fa0 == (code *)0x0) ||
                                                     (DAT_00049834 == 0)) {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",

                                                  "unkown audio_callback or current_media_idx:%d",
                                                  DAT_00049830);
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fa0)(local_5c4,9,&local_60c);
                                                  }
                                                  DAT_00049834 = 0;
                                                  }
                                                  }
                                                  else {
                                                    ppVar9 = (pthread_mutex_t *)(local_144 + 0x14);
                                                    local_61c = ppVar9;
                                                    memset(ppVar9,0,0xd);
                                                    local_144._20_4_ = *puVar13;
                                                    local_12c[0] = puVar13[1];
                                                    local_12c[1] = puVar13[2];
                                                    str_to_BTAddr_t(ppVar9->__size,
                                                                    (BTAddr_ *)local_5c4);
                                                    if (DAT_00049834 < 0x14) {
                                                      iVar7 = DAT_00049834 * 0x164;
                                                      memset(mediainfo + iVar7,0,0x164);
                                                      local_1b0 = 0;
                                                      local_1b4 = puVar13[3];
                                                      lVar12 = strtol((char *)&local_1b4,
                                                                      (char **)0x0,0x10);
                                                      local_620 = (pthread_mutex_t *)
                                                                  &local_184.__data.__owner;
                                                      *(short *)(mediainfo + iVar7 + 8) =
                                                           (short)lVar12;
                                                      memset(local_620,0,9);
                                                      memset(local_184.__size + 0x14,0,9);
                                                      ppVar9 = local_620;
                                                      uVar22 = puVar13[7];
                                                      *(uint *)&local_620->__data = puVar13[6];
                                                      *(uint *)((int)&local_620->__data + 4) =
                                                           uVar22;
                                                      local_184.__data.field5_0x14 =
                                                           (_union_13)
                                                           ((_union_13 *)(puVar13 + 4))->__spins;
                                                      uStack_16c = puVar13[5];
                                                      local_620 = (pthread_mutex_t *)DAT_00049834;
                                                      lVar43 = strtoq(ppVar9->__size,(char **)0x0,
                                                                      0x10);
                                                      iVar7 = (int)local_620 * 0x164;
                                                      local_620 = (pthread_mutex_t *)DAT_00049834;
                                                      *(int *)(mediainfo + iVar7 + 4) = (int)lVar43;
                                                      lVar43 = strtoq(local_184.__size + 0x14,
                                                                      (char **)0x0,0x10);
                                                      local_1b6 = 0;
                                                      iVar7 = DAT_00049834 * 0x164;
                                                      *(int *)(mediainfo + (int)local_620 * 0x164) =
                                                           (int)lVar43;
                                                      local_1b8 = (undefined2)puVar13[8];
                                                      lVar12 = strtol((char *)&local_1b8,
                                                                      (char **)0x0,0x10);
                                                      *(long *)(mediainfo + iVar7 + 0xc) = lVar12;
                                                      memset(local_164,0,9);
                                                      local_164._0_4_ =
                                                           *(uint *)((int)puVar13 + 0x22);
                                                      local_620 = (pthread_mutex_t *)DAT_00049834;
                                                      local_164._4_4_ =
                                                           *(uint *)((int)puVar13 + 0x26);
                                                      lVar43 = strtoq(local_164,(char **)0x0,0x10);
                                                      *(int *)(mediainfo +
                                                              (int)local_620 * 0x164 + 0x18) =
                                                           (int)lVar43;
                                                      memset(local_164 + 0xc,0,9);
                                                      local_164._12_4_ =
                                                           *(uint *)((int)puVar13 + 0x2a);
                                                      local_620 = (pthread_mutex_t *)DAT_00049834;
                                                      local_164._16_4_ =
                                                           *(uint *)((int)puVar13 + 0x2e);
                                                      lVar43 = strtoq(local_164 + 0xc,(char **)0x0,
                                                                      0x10);
                                                      *(int *)(mediainfo +
                                                              (int)local_620 * 0x164 + 0x1c) =
                                                           (int)lVar43;
                                                      memset(local_144,0,9);
                                                      local_144._0_4_ =
                                                           ((_union_13 *)((int)puVar13 + 0x32))->
                                                           __spins;
                                                      local_620 = (pthread_mutex_t *)DAT_00049834;
                                                      local_144._4_4_ =
                                                           *(uint *)((int)puVar13 + 0x36);
                                                      lVar43 = strtoq(local_144,(char **)0x0,0x10);
                                                      local_1a8 = 0;
                                                      iVar7 = DAT_00049834 * 0x164;
                                                      *(int *)(mediainfo +
                                                              (int)local_620 * 0x164 + 0x14) =
                                                           (int)lVar43;
                                                      local_1ac = *(undefined4 *)
                                                                   ((int)puVar13 + 0x3a);
                                                      lVar12 = strtol((char *)&local_1ac,
                                                                      (char **)0x0,0x10);
                                                      local_1a0 = 0;
                                                      *(short *)(mediainfo + iVar7 + 0x10) =
                                                           (short)lVar12;
                                                      local_1a4 = *(undefined4 *)
                                                                   ((int)puVar13 + 0x3e);
                                                      sVar10 = strtol((char *)&local_1a4,
                                                                      (char **)0x0,0x10);
                                                      if (0 < (int)sVar10) {
                                                        if (0x3e < (int)sVar10) {
                                                          sVar10 = 0x3f;
                                                        }
                                                        memcpy(mediainfo +
                                                               DAT_00049834 * 0x164 + 0x62,
                                                               (void *)((int)puVar13 + 0x42),sVar10)
                                                        ;
                                                      }
                                                      local_198 = 0;
                                                      local_19c = *(undefined4 *)
                                                                   ((int)puVar13 + sVar10 + 0x42);
                                                      sVar30 = strtol((char *)&local_19c,
                                                                      (char **)0x0,0x10);
                                                      iVar7 = DAT_00049834 * 0x164;
                                                      *(short *)(mediainfo + iVar7 + 0x20) =
                                                           (short)sVar30;
                                                      if (0 < (int)sVar30) {
                                                        sVar14 = sVar30;
                                                        if (0x3e < (int)sVar30) {
                                                          sVar14 = 0x3f;
                                                        }
                                                        memcpy(mediainfo + iVar7 + 0x22,
                                                               (void *)((int)puVar13 + sVar10 + 0x46
                                                                       ),sVar14);
                                                      }
                                                      local_190 = 0;
                                                      local_194 = *(undefined4 *)
                                                                   ((int)puVar13 +
                                                                   sVar10 + 0x46 + sVar30);
                                                      sVar14 = strtol((char *)&local_194,
                                                                      (char **)0x0,0x10);
                                                      if (0 < (int)sVar14) {
                                                        sVar17 = sVar14;
                                                        if (0x3e < (int)sVar14) {
                                                          sVar17 = 0x3f;
                                                        }
                                                        memcpy(mediainfo +
                                                               DAT_00049834 * 0x164 + 0x122,
                                                               (void *)(sVar30 + sVar10 + 0x4a +
                                                                       (int)puVar13),sVar17);
                                                      }
                                                      local_188 = 0;
                                                      local_18c = *(undefined4 *)
                                                                   ((int)puVar13 +
                                                                   sVar30 + sVar10 + 0x4a + sVar14);
                                                      local_620 = (pthread_mutex_t *)
                                                                  strtol((char *)&local_18c,
                                                                         (char **)0x0,0x10);
                                                      if (0 < (int)local_620) {
                                                        ppVar9 = local_620;
                                                        if (0x3e < (int)local_620) {
                                                          ppVar9 = (pthread_mutex_t *)0x3f;
                                                        }
                                                        memcpy(mediainfo +
                                                               DAT_00049834 * 0x164 + 0xa2,
                                                               (void *)(sVar30 + sVar10 + 0x4e +
                                                                        sVar14 + (int)puVar13),
                                                               (size_t)ppVar9);
                                                      }
                                                      local_184.__size[4] = '\0';
                                                      local_184.__data.__lock =
                                                           *(uint *)((int)puVar13 +
                                                                    (int)(local_620->__size +
                                                                         sVar30 + sVar10 + 0x4e +
                                                                         sVar14));
                                                      sVar17 = strtol(local_184.__size,(char **)0x0,
                                                                      0x10);
                                                      if (0 < (int)sVar17) {
                                                        if (0x3e < (int)sVar17) {
                                                          sVar17 = 0x3f;
                                                        }
                                                        memcpy(mediainfo +
                                                               DAT_00049834 * 0x164 + 0xe2,
                                                               local_620->__size +
                                                               sVar10 + 0x52 + sVar30 + sVar14 +
                                                               (int)puVar13,sVar17);
                                                      }
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 1 < iVar7)) {
                                                        iVar7 = DAT_00049834 * 0x164;
                                                        local_784 = *(pthread_mutex_t **)
                                                                     (mediainfo + iVar7);
                                                        local_780 = (pthread_mutex_t *)
                                                                    (mediainfo + iVar7 + 0x22);
                                                        local_77c = mediainfo + iVar7 + 0x62;
                                                        local_788 = *(pthread_mutex_t **)
                                                                     (mediainfo + iVar7 + 4);
                                                        __android_log_print(4,"goc-ipc",

                                                  "addr:\t%s \nuidLow:\t%08X\tuidHigh:\t\t%08X \nname:\t\t%s\ntitle:\t\t%s"
                                                  ,local_61c);
                                                  }
                                                  DAT_00049834 = DAT_00049834 + 1;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = local_144 + 0x14;
                                                    memset(pcVar8,0,0xd);
                                                    local_144._20_4_ = *puVar13;
                                                    local_12c[0] = puVar13[1];
                                                    local_12c[1] = puVar13[2];
                                                    str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                                    if ((int)DAT_00049830 < 0x14) {
                                                      local_620 = (pthread_mutex_t *)
                                                                  ((int)DAT_00049830 * 0x58);
                                                      local_61c = (pthread_mutex_t *)
                                                                  (folderinfo + (int)local_620);
                                                      memset(local_61c,0,0x58);
                                                      sVar10 = strlen((char *)puVar13);
                                                      memcpy(folderinfo +
                                                             (int)&local_620->__data + 0x16,
                                                             (char *)((int)puVar13 + 0x2d),
                                                             sVar10 - 0x2d);
                                                      *(char *)((int)puVar13 + 0x2d) = '\0';
                                                      lVar12 = strtol((char *)((int)puVar13 + 0x29),
                                                                      (char **)0x0,0x10);
                                                      iVar7 = (int)DAT_00049830 * 0x58;
                                                      *(short *)((int)&local_61c->__data + 0x14) =
                                                           (short)lVar12;
                                                      local_620 = (pthread_mutex_t *)
                                                                  (folderinfo + iVar7 + 0x10);
                                                      folderinfo
                                                      [(uint)*(ushort *)(folderinfo + iVar7 + 0x14)
                                                       + iVar7 + 0x16] = 0;
                                                      *(char *)((int)puVar13 + 0x29) = '\0';
                                                      lVar12 = strtol((char *)((int)puVar13 + 0x25),
                                                                      (char **)0x0,0x10);
                                                      local_61c = DAT_00049830;
                                                      *(short *)((int)&(local_620->__data).__lock +
                                                                2) = (short)lVar12;
                                                      *(char *)((int)puVar13 + 0x25) = '\0';
                                                      lVar12 = strtol((char *)((int)puVar13 + 0x23),
                                                                      (char **)0x0,0x10);
                                                      iVar7 = (int)local_61c * 0x58;
                                                      local_61c = DAT_00049830;
                                                      folderinfo[iVar7 + 0x10] = (char)lVar12;
                                                      *(char *)((int)puVar13 + 0x23) = '\0';
                                                      lVar12 = strtol((char *)((int)puVar13 + 0x21),
                                                                      (char **)0x0,0x10);
                                                      iVar7 = (int)local_61c * 0x58;
                                                      local_61c = DAT_00049830;
                                                      *(long *)(folderinfo + iVar7 + 0xc) = lVar12;
                                                      *(char *)((int)puVar13 + 0x21) = '\0';
                                                      lVar43 = strtoq((char *)((int)puVar13 + 0x19),
                                                                      (char **)0x0,0x10);
                                                      iVar7 = (int)local_61c * 0x58;
                                                      local_61c = DAT_00049830;
                                                      *(int *)(folderinfo + iVar7 + 4) = (int)lVar43
                                                      ;
                                                      *(char *)((int)puVar13 + 0x19) = '\0';
                                                      lVar43 = strtoq((char *)((int)puVar13 + 0x11),
                                                                      (char **)0x0,0x10);
                                                      iVar7 = (int)local_61c * 0x58;
                                                      local_61c = DAT_00049830;
                                                      *(int *)(folderinfo + iVar7) = (int)lVar43;
                                                      *(char *)((int)puVar13 + 0x11) = '\0';
                                                      lVar12 = strtol((char *)((int)puVar13 + 0xd),
                                                                      (char **)0x0,0x10);
                                                      *(short *)(folderinfo +
                                                                (int)local_61c * 0x58 + 8) =
                                                           (short)lVar12;
                                                      *(char *)((int)puVar13 + 0xd) = '\0';
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 1 < iVar7)) {
                                                        iVar7 = (int)DAT_00049830 * 0x58;
                                                        local_778 = *(uint *)(folderinfo + iVar7);
                                                        local_76c = iVar7 + 0x52afa;
                                                        local_770 = (uint)*(ushort *)
                                                                           (folderinfo + iVar7 + 8);
                                                        local_774 = *(uint *)(folderinfo + iVar7 + 4
                                                                             );
                                                        local_77c = *(char **)(folderinfo +
                                                                              iVar7 + 0xc);
                                                        local_780 = (pthread_mutex_t *)
                                                                    (uint)(byte)folderinfo
                                                                                [iVar7 + 0x10];
                                                        local_784 = (pthread_mutex_t *)
                                                                    (uint)*(ushort *)
                                                                           (folderinfo +
                                                                           iVar7 + 0x12);
                                                        local_788 = (pthread_mutex_t *)
                                                                    (uint)*(ushort *)
                                                                           (folderinfo +
                                                                           iVar7 + 0x14);
                                                        __android_log_print(4,"goc-ipc",

                                                  "addr:\t\t%s\nwNameLength:\t\t%04X\nwCharacterSetId:\t%04X\nbIsPlayable:\t\t%02X\neFolderType:\t\t%02X\ndUidHigh:\t\t%08X\ndUidLow:\t\t%08X\nwUidCounter:\t\t%04X\nabName:\t\t%s\n"
                                                  ,pcVar8);
                                                  }
                                                  DAT_00049830 = (pthread_mutex_t *)
                                                                 (DAT_00049830->__size + 1);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_60c = (uint *)((uint)local_60c &
                                                                        0xffffff00);
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,0xb);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    local_60c = (uint *)CONCAT31(local_60c._1_3_,1);
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,0xb,
                                                                      &local_60c);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    memset(local_144 + 0x14,0,0xd);
                                                    local_144._20_4_ = *puVar13;
                                                    local_12c[0] = puVar13[1];
                                                    local_12c[1] = puVar13[2];
                                                    lVar12 = strtol((char *)(puVar13 + 4),
                                                                    (char **)0x0,10);
                                                    local_60c = (uint *)CONCAT31(local_60c._1_3_,
                                                                                 lVar12 == 0);
                                                    *(undefined1 *)(puVar13 + 4) = 0;
                                                    strtol((char *)(puVar13 + 3),(char **)0x0,0x10);
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(local_5c4,0xd,&local_60c);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    memset(&local_60c,0,0xc);
                                                    sVar10 = strlen((char *)puVar13);
                                                    if (sVar10 < 0xc) {
                                                      local_5c4._0_4_ = (char *)current_remote_addr;
                                                      local_5c4._4_2_ = current_remote_addr._4_2_;
                                                    }
                                                    else {
                                                      memset(local_144 + 0x14,0,0xd);
                                                      local_144._20_4_ = *puVar13;
                                                      local_12c[0] = puVar13[1];
                                                      local_12c[1] = puVar13[2];
                                                      str_to_BTAddr_t(local_144 + 0x14,
                                                                      (BTAddr_ *)local_5c4);
                                                    }
                                                    local_60c = (uint *)0x0;
                                                    local_604 = (pthread_mutex_t *)playinfo;
                                                    local_608 = (pthread_mutex_t *)
                                                                CONCAT22(local_608._2_2_,
                                                                         (short)DAT_0004982c);
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "wNumberOfItems:%d",
                                                                          (uint)local_608 & 0xffff);
                                                    }
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(local_5c4,7,&local_60c);
                                                    }
                                                    DAT_0004982c = 0;
                                                  }
                                                  }
                                                  else if (DAT_0004982c < 4) {
                                                    local_61c = (pthread_mutex_t *)
                                                                (local_144 + 0x14);
                                                    local_620 = (pthread_mutex_t *)&DAT_00048fa0;
                                                    local_624 = (pthread_mutex_t *)
                                                                ((int)piVar24 + 0x3b);
                                                    memset(playinfo + DAT_0004982c * 0x60,0,0x60);
                                                    ppVar9 = local_61c;
                                                    memset(local_61c,0,0xd);
                                                    iVar7 = piVar24[2];
                                                    uVar22 = piVar24[1];
                                                    (ppVar9->__data).__lock = *piVar24;
                                                    (ppVar9->__data).__count = uVar22;
                                                    (ppVar9->__data).__owner = iVar7;
                                                    str_to_BTAddr_t(ppVar9->__size,
                                                                    (BTAddr_ *)local_5c4);
                                                    iVar7 = DAT_0004982c;
                                                    sVar10 = strlen((char *)piVar24);
                                                    local_628 = (int *)(iVar7 * 0x60);
                                                    iVar26 = 0xf;
                                                    memcpy(local_628 + 0x14c79,
                                                           (char *)((int)piVar24 + 0x45),
                                                           sVar10 - 0x45);
                                                    *(char *)((int)piVar24 + 0x45) = '\0';
                                                    lVar12 = strtol((char *)((int)piVar24 + 0x41),
                                                                    (char **)0x0,0x10);
                                                    iVar7 = DAT_0004982c * 0x60;
                                                    *(short *)((int)local_628 + 0x531e2) =
                                                         (short)lVar12;
                                                    playinfo[iVar7 + (uint)*(ushort *)
                                                                            (playinfo + iVar7 + 0x1e
                                                                            ) + 0x20] = 0;
                                                    *(char *)((int)piVar24 + 0x41) = '\0';
                                                    lVar12 = strtol((char *)((int)piVar24 + 0x3d),
                                                                    (char **)0x0,0x10);
                                                    *(short *)(playinfo + iVar7 + 0x1c) =
                                                         (short)lVar12;
                                                    *(char *)((int)piVar24 + 0x3d) = '\0';
                                                    ppVar9 = local_624;
                                                    do {
                                                      iVar7 = *(int *)((int)local_620 + 0x88c);
                                                      lVar12 = strtol(ppVar9->__size,(char **)0x0,
                                                                      0x10);
                                                      iVar7 = iVar7 * 0x60 + iVar26;
                                                      iVar26 = iVar26 + -1;
                                                      playinfo[iVar7 + 0xc] = (char)lVar12;
                                                      ppVar9->__size[0] = '\0';
                                                      ppVar9 = (pthread_mutex_t *)((int)ppVar9 + -2)
                                                      ;
                                                    } while (iVar26 != -1);
                                                    iVar26 = *(int *)((int)local_620 + 0x88c);
                                                    lVar12 = strtol((char *)((int)piVar24 + 0x1b),
                                                                    (char **)0x0,0x10);
                                                    iVar7 = *(int *)((int)local_620 + 0x88c);
                                                    *(long *)(playinfo + iVar26 * 0x60 + 8) = lVar12
                                                    ;
                                                    *(char *)((int)piVar24 + 0x1b) = '\0';
                                                    lVar12 = strtol((char *)((int)piVar24 + 0x13),
                                                                    (char **)0x0,0x10);
                                                    *(long *)(playinfo + iVar7 * 0x60 + 4) = lVar12;
                                                    *(char *)((int)piVar24 + 0x13) = '\0';
                                                    iVar26 = *(int *)((int)local_620 + 0x88c);
                                                    lVar12 = strtol((char *)((int)piVar24 + 0x11),
                                                                    (char **)0x0,0x10);
                                                    iVar7 = *(int *)((int)local_620 + 0x88c);
                                                    playinfo[iVar26 * 0x60 + 2] = (char)lVar12;
                                                    *(char *)((int)piVar24 + 0x11) = '\0';
                                                    lVar12 = strtol((char *)((int)piVar24 + 0xd),
                                                                    (char **)0x0,0x10);
                                                    *(short *)(playinfo + iVar7 * 0x60) =
                                                         (short)lVar12;
                                                    *(char *)((int)piVar24 + 0xd) = '\0';
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      iVar7 = *(int *)((int)local_620 + 0x88c) *
                                                              0x60;
                                                      local_774 = (uint)*(ushort *)
                                                                         (playinfo + iVar7);
                                                      local_770 = iVar7 + 0x531e4;
                                                      local_778 = (uint)(byte)playinfo[iVar7 + 2];
                                                      local_77c = *(char **)(playinfo + iVar7 + 4);
                                                      local_780 = *(pthread_mutex_t **)
                                                                   (playinfo + iVar7 + 8);
                                                      local_784 = (pthread_mutex_t *)
                                                                  (uint)*(ushort *)
                                                                         (playinfo + iVar7 + 0x1c);
                                                      local_788 = (pthread_mutex_t *)
                                                                  (uint)*(ushort *)
                                                                         (playinfo + iVar7 + 0x1e);
                                                      __android_log_print(4,"goc-ipc",

                                                  "addr:%s\twNameLength:%04X\twCharacterSetId:%04X\tePlayStatus:%02X\tdPlayerSubType:\t%08X\tbMajorPlayerType:%02X\twPlayerId:%04X\nabName:%s\t"
                                                  ,local_61c);
                                                  }
                                                  DAT_0004982c = DAT_0004982c + 1;
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",

                                                  "current_player_idx too big :%d",DAT_0004982c);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_60c = (uint *)0x1;
                                                    DAT_00048fa4 = (uint *)0x1;
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    local_5c4._4_2_ = 0;
                                                    local_5c4._0_4_ = uVar23;
                                                    sVar10 = strlen(pcVar8);
                                                    if (sVar10 == 0xc) {
                                                      str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                                    }
                                                    DAT_00049828 = 0;
                                                    if (DAT_00048fe8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",

                                                  "unkown connection_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fe8)((BTAddr_ *)local_5c4,2);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_5c4._4_2_ = 0;
                                                    local_5c4._0_4_ = uVar21;
                                                    sVar10 = strlen((char *)uVar23);
                                                    if (0xb < sVar10) {
                                                      str_to_BTAddr_t((char *)uVar23,
                                                                      (BTAddr_ *)local_5c4);
                                                      iVar7 = is_disconnected_by_addr_and_profile
                                                                        ((BTAddr_ *)local_5c4,2);
                                                      if (iVar7 == 1) {
                                                        cmd_write((BTAddr_ *)0x0,"DA",(char *)uVar23
                                                                 );
                                                        goto LAB_00021224;
                                                      }
                                                    }
                                                    DAT_00049828 = 2;
                                                    if (DAT_00048fe8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",

                                                  "unkown connection_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fe8)((BTAddr_ *)local_5c4,2);
                                                  }
                                                  }
                                                  }
                                                  else if (DAT_00048fe8 == (code *)0x0) {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",

                                                  "unkown connection_callback");
                                                  }
                                                  }
                                                  else {
                                                    if (*(char *)uVar21 == '0') {
                                                      uVar21 = 0;
                                                    }
                                                    else {
                                                      uVar21 = 2;
                                                    }
                                                    (*DAT_00048fe8)(&current_remote_addr,1,uVar21);
                                                  }
                                                  }
                                                  else {
                                                    lVar12 = 0;
                                                    local_5c4._0_4_ = (char *)0x0;
                                                    local_5c4._4_2_ = 0;
                                                    sVar10 = strlen(pcVar8);
                                                    if (sVar10 == 0xe) {
                                                      str_to_BTAddr_t(pcVar8 + 2,
                                                                      (BTAddr_ *)local_5c4);
                                                    }
                                                    else {
                                                      local_5c4._0_4_ = (char *)current_remote_addr;
                                                      local_5c4._4_2_ = current_remote_addr._4_2_;
                                                      lVar12 = strtol(pcVar8,(char **)0x0,10);
                                                      if (lVar12 == 8) {
                                                        if (DAT_00048fe4 == (code *)0x0) {
                                                          iVar7 = is_log_enable();
                                                          if ((iVar7 != 0) &&
                                                             (iVar7 = get_log_level(), 0 < iVar7)) {
                                                            __android_log_print(6,"goc-ipc",

                                                  "unkown server_callback");
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "snd link lost disconnect"
                                                                         );
                                                    }
                                                    (*DAT_00048fe4)((BTAddr_ *)local_5c4,0x111,0);
                                                  }
                                                  goto LAB_00021224;
                                                  }
                                                  }
                                                  iVar7 = is_log_enable();
                                                  if ((iVar7 != 0) &&
                                                     (iVar7 = get_log_level(), 1 < iVar7)) {
                                                    __android_log_print(4,"goc-ipc",

                                                  "this is normal disconnect reason:%d",lVar12);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_61c = (pthread_mutex_t *)
                                                                (local_144 + 0x14);
                                                    memset(local_61c,0,0xd);
                                                    local_5c4._0_4_ = (char *)0x0;
                                                    local_5c4._4_2_ = 0;
                                                    sVar10 = strlen((char *)piVar24);
                                                    ppVar9 = local_61c;
                                                    if (0xb < sVar10) {
                                                      uVar22 = piVar24[1];
                                                      iVar7 = piVar24[2];
                                                      (local_61c->__data).__lock = *piVar24;
                                                      (ppVar9->__data).__count = uVar22;
                                                      (ppVar9->__data).__owner = iVar7;
                                                    }
                                                    sVar10 = strlen(local_61c->__size);
                                                    if (sVar10 == 0xc) {
                                                      str_to_BTAddr_t(local_61c->__size,
                                                                      (BTAddr_ *)local_5c4);
                                                    }
                                                    else {
                                                      local_5c4._0_4_ = (char *)current_remote_addr;
                                                      local_5c4._4_2_ = current_remote_addr._4_2_;
                                                    }
                                                    DAT_00048fc0 = 1;
                                                    DAT_00049824 = 0;
                                                    set_Sco_status((BTAddr_ *)local_5c4,'\0');
                                                    DAT_00048fac = 0;
                                                    if (DAT_00048fe8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",

                                                  "unkown connection_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fe8)((BTAddr_ *)local_5c4,0,0);
                                                  }
                                                  if (number_result._4_4_ != (void *)0x0) {
                                                    free(number_result._4_4_);
                                                    number_result._4_4_ = (void *)0x0;
                                                  }
                                                  iVar7 = is_device_connected_by_addr
                                                                    ((BTAddr_ *)local_5c4);
                                                  if (iVar7 == 0) {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    iVar7 = is_snd_acl_disconnect_by_addr
                                                                      ((BTAddr_ *)local_5c4);
                                                    if (iVar7 == 0) {
                                                      set_snd_acl_disconnect_by_addr
                                                                ((BTAddr_ *)local_5c4,true);
                                                      pthread_mutex_unlock
                                                                ((pthread_mutex_t *)&DAT_00048fc4);
                                                      if (DAT_00048fe4 == (code *)0x0) {
                                                        iVar7 = is_log_enable();
                                                        if ((iVar7 != 0) &&
                                                           (iVar7 = get_log_level(), 0 < iVar7)) {
                                                          __android_log_print(6,"goc-ipc",

                                                  "unkown server_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fe4)((BTAddr_ *)local_5c4,0x115,0);
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",

                                                  "already snd acl disconnect");
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                          "all profile disconnect");
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    sVar10 = strlen(pcVar8);
                                                    if (sVar10 == 0xc) {
                                                      str_to_BTAddr_t(pcVar8,(BTAddr_ *)
                                                                             &current_remote_addr);
                                                    }
                                                    iVar7 = is_disconnected_by_addr_and_profile
                                                                      ((BTAddr_ *)
                                                                       &current_remote_addr,1);
                                                    if (iVar7 == 1) {
                                                      local_61c = (pthread_mutex_t *)
                                                                  (local_144 + 0x14);
                                                      memset(local_61c,0,0xe);
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 1 < iVar7)) {
                                                        __android_log_print(4,"goc-ipc",

                                                  "disconnect by black list");
                                                  }
                                                  ppVar9 = local_61c;
                                                  BTAddr_t_to_str((BTAddr_ *)&current_remote_addr,
                                                                  local_61c->__size);
                                                  cmd_write((BTAddr_ *)0x0,"SE",ppVar9->__size);
                                                  }
                                                  else {
                                                    DAT_00048fc0 = 3;
                                                    DAT_00049824 = 2;
                                                    if ((DAT_00048fe8 == (code *)0x0) ||
                                                       ((*DAT_00048fe8)(&current_remote_addr,0),
                                                       DAT_00048fe8 == (code *)0x0)) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",

                                                  "unkown connection_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fe8)(&current_remote_addr,1,0);
                                                  }
                                                  iVar7 = is_log_enable();
                                                  if ((iVar7 != 0) &&
                                                     (iVar7 = get_log_level(), 1 < iVar7)) {
                                                    __android_log_print(4,"goc-ipc",
                                                                        "send HF connected");
                                                  }
                                                  BTSrv_getDeviceUuid(&current_remote_addr,local_5c4
                                                                     );
                                                  iVar7 = is_log_enable();
                                                  if ((iVar7 != 0) &&
                                                     (iVar7 = get_log_level(), 1 < iVar7)) {
                                                    __android_log_print(4,"goc-ipc","pstUuid len:%d"
                                                                        ,(uint)(byte)local_5c4[0]);
                                                  }
                                                  pthread_mutex_lock((pthread_mutex_t *)
                                                                     &DAT_00048fc4);
                                                  set_snd_acl_disconnect_by_addr
                                                            ((BTAddr_ *)&current_remote_addr,false);
                                                  pthread_mutex_unlock
                                                            ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    if (DAT_00048fb0 == (code *)0x0)
                                                    goto LAB_00022c12;
                                                    (*DAT_00048fb0)(&current_remote_addr,0x9000,
                                                                    0x9001);
                                                  }
                                                }
                                                else {
                                                  strcpy(local_sim_phone_number,pcVar8);
                                                }
                                              }
                                            }
                                            else {
                                              sVar10 = strlen(pcVar8);
                                              if (0xb < sVar10) {
                                                str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                              }
                                              ppVar9 = (pthread_mutex_t *)(local_144 + 0x14);
                                              local_61c = ppVar9;
                                              memset(ppVar9,0,0xfa);
                                              strncpy(ppVar9->__size,pcVar8 + 0xc,0xfa);
                                              iVar7 = is_log_enable();
                                              if ((iVar7 != 0) &&
                                                 (iVar7 = get_log_level(), 1 < iVar7)) {
                                                __android_log_print(4,"goc-ipc","remote info:%s",
                                                                    local_61c);
                                              }
                                              if (DAT_00048fe4 == (code *)0x0) {
                                                iVar7 = is_log_enable();
                                                if ((iVar7 != 0) &&
                                                   (iVar7 = get_log_level(), 0 < iVar7)) {
                                                  __android_log_print(6,"goc-ipc",
                                                                      "unkown server_callback");
                                                }
                                              }
                                              else {
                                                (*DAT_00048fe4)(&current_remote_addr,0x117,local_61c
                                                               );
                                              }
                                            }
                                          }
                                        }
                                        else {
                                          iVar7 = is_log_enable();
                                          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7))
                                          {
                                            __android_log_print(4,"goc-ipc",
                                                                "send pair listcount ind to ap\n");
                                          }
                                          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                                          vr_activate_flag = *pbVar16 - 0x30;
                                          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                                          if (DAT_00048fb0 != (code *)0x0) {
                                            uVar21 = 0x2001;
                                            if (vr_activate_flag == 0) {
                                              uVar21 = 0x2002;
                                            }
                                            (*DAT_00048fb0)(&current_remote_addr,0x2000,uVar21);
                                          }
                                        }
                                      }
                                      else {
                                        sVar10 = strlen(pcVar8);
                                        if (sVar10 == 0xc) {
                                          str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                        }
                                        iVar7 = 0;
                                        DAT_00048fc0 = 2;
                                        DAT_00049824 = 1;
                                        pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                                        local_61c = (pthread_mutex_t *)paired_devices;
                                        do {
                                          pBVar31 = (BTAddr_ *)
                                                    ((int)&(local_61c->__data).__lock + iVar7);
                                          iVar26 = addr_equal((BTAddr_ *)local_5c4,pBVar31);
                                          if (iVar26 != 0) {
                                            *(undefined4 *)(pBVar31 + 0x2c) = 1;
                                          }
                                          iVar7 = iVar7 + 0x2c8;
                                        } while (iVar7 != 0x3a68);
                                        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                                        if (DAT_00048fe8 == (code *)0x0) {
                                          iVar7 = is_log_enable();
                                          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7))
                                          {
                                            __android_log_print(6,"goc-ipc",
                                                                "unkown connection_callback");
                                          }
                                        }
                                        else {
                                          (*DAT_00048fe8)((BTAddr_ *)local_5c4,0,1);
                                        }
                                      }
                                    }
                                    else {
                                      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                                      memset(local_name,0,0x1e);
                                      sVar10 = strlen(pcVar8);
                                      if (0x1d < sVar10) {
                                        sVar10 = 0x1e;
                                      }
                                      memcpy(local_name,pcVar8,sVar10);
                                      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                                    }
                                  }
                                  else {
                                    memset(local_144 + 0x14,(int)local_630,0xe);
                                    local_144._20_4_ = *puVar13;
                                    local_12c[0] = puVar13[1];
                                    local_12c[1] = puVar13[2];
                                    local_164._12_2_ = (short)ppVar9;
                                    local_164[0xc] = (char)puVar13[3];
                                    local_630 = ppVar9;
                                    memset(local_144,(int)ppVar9,7);
                                    local_61c = (pthread_mutex_t *)(local_5c4 + 6);
                                    local_144._0_4_ = ((_union_13 *)((int)puVar13 + 0xd))->__spins;
                                    local_144._4_2_ = *(undefined2 *)((int)puVar13 + 0x11);
                                    str_to_BTAddr_t(local_144 + 0x14,(BTAddr_ *)&local_5f4);
                                    ppVar9 = local_630;
                                    memset(local_5c4,(int)local_630,0x30);
                                    local_5c4._0_4_ = local_5f4;
                                    local_5c4._4_2_ = SUB42(local_5f0,0);
                                    lVar12 = strtol(local_164 + 0xc,(char **)&ppVar9->__align,10);
                                    local_59c = (uint)(lVar12 != 4);
                                    local_5a0 = 0x5a020c;
                                    local_598 = (pthread_mutex_t *)
                                                strtol(local_144,(char **)&ppVar9->__align,10);
                                    strncpy(local_61c->__size,(char *)((int)puVar13 + 0x13),0x1e);
                                    iVar7 = is_log_enable();
                                    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                      local_784 = local_61c;
                                      local_788 = local_598;
                                      __android_log_print(4,"goc-ipc",

                                                  "callback EVENT_SRV_PAIRING_REQUEST type:%d passkey:%06d name:%s"
                                                  ,local_59c);
                                    }
                                    if (DAT_00048fe4 == (code *)0x0) {
                                      iVar7 = is_log_enable();
                                      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                                        __android_log_print(6,"goc-ipc","unkown server_callback");
                                      }
                                    }
                                    else {
                                      (*DAT_00048fe4)((BTAddr_ *)&local_5f4,0x10d,local_5c4);
                                    }
                                  }
                                }
                                else {
                                  local_624 = (pthread_mutex_t *)local_144;
                                  local_628 = &local_184.__data.__owner;
                                  local_61c = (pthread_mutex_t *)(local_144 + 0x14);
                                  local_184.__data.__owner._0_2_ = 0;
                                  local_184.__size[10] = '\0';
                                  local_620 = (pthread_mutex_t *)(local_164 + 0xc);
                                  memset(local_624,0,0xd);
                                  local_62c = local_164;
                                  memset(local_164,0,7);
                                  pcVar8 = local_184.__size + 0x14;
                                  memset(local_61c,0,0x1e);
                                  local_184.__data.field5_0x14 =
                                       (_union_13)((uint)(byte)local_184.__size[0x17] << 0x18);
                                  memset((pthread_mutex_t *)(local_164 + 0xc),0,9);
                                  sVar10 = strlen(ppVar9->__size);
                                  ppVar25 = local_624;
                                  pbVar16 = local_62c;
                                  *(char *)local_628 = ppVar9->__size[0];
                                  uVar21 = *(undefined4 *)(ppVar9->__size + 5);
                                  uVar23 = *(undefined4 *)(ppVar9->__size + 9);
                                  local_630 = ppVar9;
                                  (ppVar25->__data).__lock = *(undefined4 *)(ppVar9->__size + 1);
                                  *(undefined4 *)((int)&ppVar25->__data + 4) = uVar21;
                                  *(undefined4 *)((int)&ppVar25->__data + 8) = uVar23;
                                  *(undefined4 *)pbVar16 = *(undefined4 *)(ppVar9->__size + 0xd);
                                  *(undefined2 *)(pbVar16 + 4) =
                                       *(undefined2 *)(ppVar9->__size + 0x11);
                                  local_184.__size._20_2_ =
                                       *(undefined2 *)((int)&(ppVar9->__data).__nusers + 3);
                                  lVar12 = strtol(pcVar8,(char **)0x0,10);
                                  iVar7 = (sVar10 - 0x15) + lVar12 * -4;
                                  lVar12 = strtol(pcVar8,(char **)0x0,10);
                                  if (lVar12 < 1) {
                                    pcVar33 = (char *)0x0;
                                  }
                                  else {
                                    lVar12 = strtol(pcVar8,(char **)0x0,10);
                                    pcVar33 = malloc(lVar12 * 4 + 1);
                                    lVar12 = strtol(pcVar8,(char **)0x0,10);
                                    memset(pcVar33,0,lVar12 * 4 + 1);
                                    lVar12 = strtol(pcVar8,(char **)0x0,10);
                                    memcpy(pcVar33,local_630->__size + 0x15,lVar12 << 2);
                                  }
                                  sVar30 = iVar7 - 8;
                                  iVar26 = sVar10 - sVar30;
                                  piVar24 = (int *)((sVar10 - iVar7) + (int)&local_630->__data);
                                  if (0x1c < (int)sVar30) {
                                    sVar30 = 0x1d;
                                  }
                                  pcVar35 = local_630->__size + iVar26;
                                  uVar22 = piVar24[1];
                                  (local_620->__data).__lock = *piVar24;
                                  (local_620->__data).__count = uVar22;
                                  if (pcVar35 == (char *)0x0) {
                                    iVar7 = is_log_enable();
                                    if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 2)) {
                                      sVar10 = 0;
                                    }
                                    else {
                                      __android_log_print(4,"goc-ipc","name is null\n");
                                      sVar10 = 0;
                                    }
                                  }
                                  else {
                                    sVar14 = strlen(pcVar35);
                                    sVar10 = 0;
                                    if ((int)sVar30 <= (int)sVar14) {
                                      sVar14 = sVar30;
                                    }
                                    while ((bVar2 = pcVar35[sVar10], bVar2 != 0 &&
                                           ((int)sVar10 < (int)sVar14))) {
                                      if ((int)((uint)bVar2 << 0x18) < 0) {
                                        if ((bVar2 & 0xf0) == 0xf0) {
                                          if (((((int)sVar14 <= (int)(sVar10 + 3)) ||
                                               (-1 < pcVar35[sVar10 + 1])) ||
                                              (-1 < pcVar35[sVar10 + 2])) ||
                                             (-1 < pcVar35[sVar10 + 3])) break;
                                          sVar10 = sVar10 + 4;
                                        }
                                        else if ((bVar2 & 0xe0) == 0xe0) {
                                          if ((((int)sVar14 <= (int)(sVar10 + 2)) ||
                                              (-1 < pcVar35[sVar10 + 1])) ||
                                             (-1 < pcVar35[sVar10 + 2])) break;
                                          sVar10 = sVar10 + 3;
                                        }
                                        else {
                                          if ((((bVar2 & 0xc0) != 0xc0) ||
                                              ((int)sVar14 <= (int)(sVar10 + 1))) ||
                                             (-1 < pcVar35[sVar10 + 1])) break;
                                          sVar10 = sVar10 + 2;
                                        }
                                      }
                                      else {
                                        sVar10 = sVar10 + 1;
                                      }
                                    }
                                  }
                                  memcpy(local_61c,pcVar35,sVar10);
                                  ppVar9 = (pthread_mutex_t *)
                                           strtol((char *)local_628,(char **)0x0,10);
                                  if ((int)ppVar9 < (int)bt_paired_devices_num) {
                                    iVar7 = is_log_enable();
                                    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                      local_788 = bt_paired_devices_num;
                                      __android_log_print(4,"goc-ipc",
                                                          "idx:%d,bt_paired_devices_num:%d",ppVar9);
                                    }
                                  }
                                  else {
                                    bt_paired_devices_num = ppVar9;
                                  }
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc",
                                                        "++++++++++++++new dev+++++++++++++++++++++"
                                                       );
                                  }
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc","idx :%s",local_628);
                                  }
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc","name:%s",local_61c);
                                  }
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc","addr:%s",local_624);
                                  }
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    local_788 = local_620;
                                    __android_log_print(4,"goc-ipc","svccnt:%s,uid_connected:%s",
                                                        pcVar8);
                                  }
                                  local_5f4 = (char *)0x0;
                                  local_5f0 = (uint)local_5f0._2_2_ << 0x10;
                                  str_to_BTAddr_t(local_624->__size,(BTAddr_ *)&local_5f4);
                                  lVar12 = strtol((char *)local_62c,(char **)0x0,0x10);
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc","cod:0x%06x",lVar12);
                                  }
                                  if ((lVar12 == 0x54c) &&
                                     (lVar15 = strtol(pcVar8,(char **)0x0,10), lVar15 == 1)) {
                                    local_624 = (pthread_mutex_t *)str_to_int(pcVar33,4);
                                    local_60c = (uint *)CONCAT22(local_60c._2_2_,(short)local_624);
                                    iVar7 = is_log_enable();
                                    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                      __android_log_print(4,"goc-ipc","keyboard :%04x",
                                                          (uint)local_624 & 0xffff);
                                    }
                                    memset(local_5c4 + 6,0,0xf1);
                                    local_5c4[6] = '\x02';
                                    local_5c4._0_4_ = local_5f4;
                                    local_5c4._4_2_ = SUB42(local_5f0,0);
                                    auStack_5bd[0] = SUB41(local_60c,0);
                                    auStack_5bd[1] = (undefined1)((uint)local_60c >> 8);
                                    memcpy(&local_788,auStack_5b5 + 1,0xe7);
                                    update_uuid_into_uuidlist
                                              (local_5c4._0_4_,
                                               CONCAT13(auStack_5bd[0],
                                                        CONCAT12(local_5c4[6],local_5c4._4_2_)),
                                               stack0xfffffa44,stack0xfffffa48);
                                  }
                                  if (pcVar33 != (char *)0x0) {
                                    free(pcVar33);
                                  }
                                  iVar7 = (int)ppVar9 * 0x2c8;
                                  local_624 = (pthread_mutex_t *)(_paired_devices + iVar7);
                                  pcVar8 = _paired_devices + iVar7 + 6;
                                  memset(local_624,0,0x2c8);
                                  ppVar25 = local_61c;
                                  *(char **)(_paired_devices + iVar7) = local_5f4;
                                  *(long *)((int)local_624 + 0x24) = lVar12;
                                  *(short *)&(local_624->__data).__count = (short)local_5f0;
                                  sVar10 = strlen(local_61c->__size);
                                  if (0x1c < sVar10) {
                                    sVar10 = 0x1d;
                                  }
                                  memcpy(pcVar8,ppVar25,sVar10);
                                  sVar10 = strlen(pcVar8);
                                  iVar26 = getsubstringlen(pcVar8,sVar10);
                                  _paired_devices[iVar26 + iVar7 + 6] = 0;
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc","paisr list name: %s",pcVar8);
                                  }
                                  iVar7 = (int)ppVar9 * 0x2c8;
                                  *(undefined4 *)(_paired_devices + iVar7 + 0x28) = 2;
                                  lVar12 = strtol(local_620->__size,(char **)0x0,0x10);
                                  *(long *)(_paired_devices + iVar7 + 0x30) = lVar12;
                                  uVar21 = 0;
                                  if (lVar12 != 0) {
                                    uVar21 = 2;
                                  }
                                  *(undefined4 *)(_paired_devices + iVar7 + 0x2c) = uVar21;
                                  iVar26 = is_log_enable();
                                  if ((iVar26 != 0) && (iVar26 = get_log_level(), 1 < iVar26)) {
                                    local_788 = *(pthread_mutex_t **)
                                                 (_paired_devices + iVar7 + 0x2c);
                                    __android_log_print(4,"goc-ipc","profile_list:%x,state=%d",
                                                        *(undefined4 *)
                                                         (_paired_devices + iVar7 + 0x30));
                                  }
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc",
                                                        "------------------------------------------"
                                                       );
                                  }
                                }
                              }
                              else {
                                pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                                local_61c = (pthread_mutex_t *)paired_devices;
                                printf_call_list("paired_devices",(Goc_Device_Info *)paired_devices)
                                ;
                                sync_call_list_to_device_info
                                          ((Goc_Device_Info *)_paired_devices,
                                           (Goc_Device_Info *)paired_devices);
                                printf_call_list("_paired_devices",
                                                 (Goc_Device_Info *)_paired_devices);
                                clear_pairlist();
                                bt_paired_devices_num =
                                     (pthread_mutex_t *)strtol(pcVar8,(char **)0x0,10);
                                iVar7 = is_log_enable();
                                if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                  __android_log_print(4,"goc-ipc","list count=%d",
                                                      bt_paired_devices_num);
                                }
                                ppVar9 = local_61c;
                                memcpy(local_61c,_paired_devices,0x3a68);
                                printf_call_list("paired_devices",(Goc_Device_Info *)&ppVar9->__data
                                                );
                                memset(_paired_devices,0,0x3a68);
                                pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                              }
                            }
                            else {
                              sVar10 = strlen(pcVar8);
                              if (0xc < sVar10) {
                                local_61c = (pthread_mutex_t *)local_164;
                                cVar3 = *pcVar8;
                                memset(local_164 + 0xc,0,0xd);
                                ppVar9 = local_61c;
                                (local_61c->__data).__lock = 0;
                                ppVar9->__size[4] = '\0';
                                ppVar9->__size[5] = '\0';
                                local_164._12_4_ = *(undefined4 *)(pcVar8 + 1);
                                local_164._16_4_ = *(undefined4 *)(pcVar8 + 5);
                                local_164._20_4_ = *(undefined4 *)(pcVar8 + 9);
                                str_to_BTAddr_t(local_164 + 0xc,(BTAddr_ *)&local_5f4);
                                if (cVar3 == '1') {
                                  BTSrv_getDeviceUuid((BTAddr_ *)&local_5f4,local_5c4);
                                  if ((byte)local_5c4[0] != 0) {
                                    local_144._0_4_ = -0x5415d6e6;
                                    local_144._4_4_ = 0x88bc7301;
                                    local_144._8_4_ = -0x1eb2bae4;
                                    local_144._12_4_ = 0x2d8d2466;
                                    iVar7 = memcmp(auStack_5d3 + (byte)local_5c4[0],local_144,0x10);
                                    if (iVar7 == 0) {
                                      pcVar8 = local_144 + 0x14;
                                      memset(pcVar8,0,0x14);
                                      BTAddr_t_to_str((BTAddr_ *)&local_5f4,pcVar8);
                                      sVar10 = strlen(pcVar8);
                                      builtin_strncpy(local_144 + sVar10 + 0x14,"IAP2",4);
                                      *(undefined1 *)((int)local_12c + sVar10) = 0;
                                      cmd_write((BTAddr_ *)&local_5f4,"RI",pcVar8);
                                    }
                                  }
                                  if (DAT_00048fe4 == (code *)0x0) {
                                    iVar7 = is_log_enable();
                                    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                                      __android_log_print(6,"goc-ipc","unkown server_callback");
                                    }
                                  }
                                  else {
                                    (*DAT_00048fe4)((BTAddr_ *)&local_5f4,0x108,0);
                                  }
                                }
                                else if (cVar3 == '3') {
                                  strtol(local_61c->__size,(char **)0x0,10);
                                }
                                else if (cVar3 == '0') {
                                  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                                  puVar37 = paired_devices;
                                  do {
                                    iVar7 = addr_equal((BTAddr_ *)&local_5f4,(BTAddr_ *)puVar37);
                                    if (iVar7 != 0) {
                                      *(undefined4 *)(puVar37 + 0x28) = 0;
                                      *(undefined4 *)(puVar37 + 0x2c) = 0;
                                    }
                                    puVar37 = puVar37 + 0x2c8;
                                  } while ((BTAddr_ *)puVar37 != (BTAddr_ *)&bt_paired_devices_num);
                                  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                                  if (DAT_00048fe4 == (code *)0x0) {
LAB_000224fa:
                                    iVar7 = is_log_enable();
                                    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                                      __android_log_print(6,"goc-ipc","unkown server_callback");
                                    }
                                  }
                                  else {
                                    (*DAT_00048fe4)((BTAddr_ *)&local_5f4,0x109,0);
                                  }
                                }
                                else if (cVar3 == '2') {
                                  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                                  puVar37 = paired_devices;
                                  do {
                                    iVar7 = addr_equal((BTAddr_ *)&local_5f4,(BTAddr_ *)puVar37);
                                    if (iVar7 != 0) {
                                      *(undefined4 *)(puVar37 + 0x28) = 0;
                                      *(undefined4 *)(puVar37 + 0x2c) = 0;
                                    }
                                    puVar37 = puVar37 + 0x2c8;
                                  } while ((BTAddr_ *)puVar37 != (BTAddr_ *)&bt_paired_devices_num);
                                  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                                  if (DAT_00048fe4 == (code *)0x0) goto LAB_000224fa;
                                  (*DAT_00048fe4)((BTAddr_ *)&local_5f4,0x109,0);
                                }
                              }
                            }
                          }
                          else {
                            pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                            DAT_00048fe0 = 0;
                            pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                            if (DAT_00048fe4 == (code *)0x0) goto LAB_0002149c;
                            (*DAT_00048fe4)(0,0x107,0);
                          }
                        }
                        else {
                          sVar10 = strlen((char *)puVar13);
                          if (sVar10 < 0xc) {
                            if (DAT_00048fe4 == (code *)0x0) goto LAB_0002149c;
                            (*DAT_00048fe4)(0,0x115,0);
                          }
                          else {
                            local_61c = (pthread_mutex_t *)(local_144 + 0x14);
                            memset(local_61c,0,0xd);
                            local_144._20_4_ = *puVar13;
                            local_12c[0] = puVar13[1];
                            local_12c[1] = puVar13[2];
                            if ((char)puVar13[3] != '\0') {
                              strtol((char *)(puVar13 + 3),(char **)0x0,10);
                            }
                            str_to_BTAddr_t(local_61c->__size,(BTAddr_ *)local_5c4);
                            pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                            iVar7 = is_snd_acl_disconnect_by_addr((BTAddr_ *)local_5c4);
                            if (iVar7 == 0) {
                              set_snd_acl_disconnect_by_addr((BTAddr_ *)local_5c4,true);
                              pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                              if (DAT_00048fe4 == (code *)0x0) {
                                iVar7 = is_log_enable();
                                if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                                  __android_log_print(6,"goc-ipc","unkown server_callback");
                                }
                              }
                              else {
                                (*DAT_00048fe4)((BTAddr_ *)local_5c4,0x115,0);
                              }
                            }
                            else {
                              pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                              iVar7 = is_log_enable();
                              if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                                __android_log_print(6,"goc-ipc","acl already snd disconnect");
                              }
                            }
                          }
                        }
                      }
                      else {
                        sVar10 = strlen(pcVar8);
                        if (0xb < sVar10) {
                          str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                          if (DAT_00048fe4 != (code *)0x0) {
                            (*DAT_00048fe4)((BTAddr_ *)local_5c4,0x114,0);
                          }
                        }
                      }
                    }
                    else {
                      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                      clear_discover_info_list();
                      DAT_00048fe0 = 1;
                      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                      if (DAT_00048fe4 == (code *)0x0) goto LAB_0002149c;
                      (*DAT_00048fe4)(0,0x106);
                    }
                  }
                  else {
                    local_620 = (pthread_mutex_t *)(local_164 + 0xc);
                    local_61c = (pthread_mutex_t *)(local_144 + 0x14);
                    local_62c = local_164;
                    local_184.__data.__lock = local_184.__data.__lock & 0xff000000;
                    memset(local_620,0,0xd);
                    local_628 = (int *)(local_184.__size + 8);
                    memset(local_62c,0,7);
                    memset(local_61c,0,0x7f);
                    piVar24 = local_628;
                    local_184.__data.field5_0x14 =
                         (_union_13)((uint)((ushort)local_184.__size._22_2_ >> 8) << 0x18);
                    *(undefined2 *)local_628 = 0;
                    *(char *)((int)piVar24 + 2) = '\0';
                    pbVar16 = local_62c;
                    local_624 = (pthread_mutex_t *)(pcVar8 + 0x14);
                    local_184.__size._0_2_ = *(undefined2 *)pcVar8;
                    local_164._12_4_ = *(undefined4 *)(pcVar8 + 2);
                    local_164._16_4_ = *(undefined4 *)(pcVar8 + 6);
                    local_164._20_4_ = *(undefined4 *)(pcVar8 + 10);
                    local_630 = &local_184;
                    *(undefined4 *)local_62c = *(undefined4 *)(pcVar8 + 0xe);
                    *(undefined2 *)(pbVar16 + 4) = *(undefined2 *)(pcVar8 + 0x12);
                    *(undefined2 *)local_628 = *(undefined2 *)local_624->__size;
                    local_184.__size._20_2_ = *(undefined2 *)(pcVar8 + 0x16);
                    local_624 = (pthread_mutex_t *)strtol(local_184.__size + 0x14,(char **)0x0,10);
                    lVar12 = strtol(local_630->__size,(char **)0x0,10);
                    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                    DAT_00048fe0 = 1;
                    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                    if (lVar12 < 0x65) {
                      iVar7 = str_to_BTAddr_t(local_620->__size,(BTAddr_ *)&local_5fc);
                      if (iVar7 == 0) {
                        iVar7 = is_log_enable();
                        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                          __android_log_print(4,"goc-ipc","err addr convert");
                        }
                      }
                      else {
                        memset((pthread_mutex_t *)local_144,0,0x14);
                        BTAddr_t_to_str((BTAddr_ *)&local_5fc,((pthread_mutex_t *)local_144)->__size
                                       );
                        iVar7 = is_log_enable();
                        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                          local_788 = (pthread_mutex_t *)local_144;
                          __android_log_print(4,"goc-ipc","addr:%s,tmp_addr:%s",local_620);
                        }
                        iVar7 = is_log_enable();
                        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                          __android_log_print(4,"goc-ipc","data:[%s]",pcVar8);
                        }
                        memset((BTAddr_ *)local_5c4,0,0xf7);
                        if (local_624 == (pthread_mutex_t *)0x0) {
                          iVar7 = 0x18;
                        }
                        else {
                          iVar7 = is_log_enable();
                          if (iVar7 != 0) {
                            iVar7 = get_log_level();
                            if (1 < iVar7) {
                              local_788 = (pthread_mutex_t *)(pcVar8 + 0x18);
                              __android_log_print(4,"goc-ipc","addr cnt:%d, uuid:%s",local_624);
                            }
                          }
                          pcVar33 = pcVar8 + 0x18;
                          local_634 = (pthread_mutex_t *)&__stack_chk_guard;
                          iVar7 = (int)local_624 * 0x10;
                          iVar26 = 0;
                          while( true ) {
                            ppVar40 = local_634;
                            if (iVar7 <= iVar26) break;
                            uVar6 = str_to_int(pcVar33,2);
                            pcVar33 = pcVar33 + 2;
                            auStack_5bd[iVar26] = uVar6;
                            iVar26 = iVar26 + 1;
                          }
                          local_5c4[6] = (undefined1)iVar7;
                          str_to_BTAddr_t(local_620->__size,(BTAddr_ *)local_5c4);
                          iVar7 = (int)local_624 * 0x20;
                          memcpy(&local_788,auStack_5b5 + 1,0xe7);
                          iVar7 = iVar7 + 0x18;
                          update_uuid_into_uuidlist
                                    (local_5c4._0_4_,
                                     CONCAT13(auStack_5bd[0],CONCAT12(local_5c4[6],local_5c4._4_2_))
                                     ,stack0xfffffa44,stack0xfffffa48);
                        }
                        iVar26 = get_discover_info_by_addr((BTAddr_ *)&local_5fc);
                        if (iVar26 == 0) {
                          iVar26 = is_log_enable();
                          if ((iVar26 != 0) && (iVar26 = get_log_level(), 1 < iVar26)) {
                            __android_log_print(4,"goc-ipc",
                                                "++++++++++++++discover dev+++++++++++++++++++++");
                          }
                          iVar26 = is_log_enable();
                          if ((iVar26 != 0) && (iVar26 = get_log_level(), 1 < iVar26)) {
                            __android_log_print(4,"goc-ipc","discover svc_cnt=%d",local_624);
                          }
                          iVar26 = is_log_enable();
                          if ((iVar26 != 0) && (iVar26 = get_log_level(), 1 < iVar26)) {
                            local_788 = (pthread_mutex_t *)strlen(pcVar8);
                            __android_log_print(4,"goc-ipc","name pos:%d,len:%d",iVar7);
                          }
                          sVar10 = strlen(pcVar8);
                          ppVar9 = local_61c;
                          sVar10 = sVar10 - iVar7;
                          if (0x7e < sVar10) {
                            sVar10 = 0x7f;
                          }
                          memcpy(local_61c,pcVar8 + iVar7,sVar10);
                          if (ppVar9->__size[0] == '\0') {
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                              __android_log_print(6,"goc-ipc","name is null");
                            }
                          }
                          else {
                            memset((BTDeviceInfo_ *)&local_5f4,0,0x30);
                            local_5f4 = local_5fc;
                            local_5f0 = CONCAT22(local_5f0._2_2_,uStack_5f8);
                            local_5d0 = (pthread_mutex_t *)
                                        strtol((char *)local_62c,(char **)0x0,0x10);
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              __android_log_print(4,"goc-ipc","idx :%s",local_630);
                            }
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              __android_log_print(4,"goc-ipc","name:%s",local_61c);
                            }
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              __android_log_print(4,"goc-ipc","addr:%s",local_620);
                            }
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              local_788 = local_5d0;
                              __android_log_print(4,"goc-ipc","cod:%s i:0x%x",local_62c);
                            }
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              __android_log_print(4,"goc-ipc","rssi:%s",local_628);
                            }
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              __android_log_print(4,"goc-ipc","svccnt:%s",local_184.__size + 0x14);
                            }
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              __android_log_print(4,"goc-ipc",
                                                  "------------------------------------------");
                            }
                            ppVar9 = local_61c;
                            sVar10 = strlen(local_61c->__size);
                            pcVar8 = (char *)((int)&local_5f0 + 2);
                            if (0x1c < sVar10) {
                              sVar10 = 0x1d;
                            }
                            memcpy(pcVar8,ppVar9,sVar10);
                            sVar10 = strlen(pcVar8);
                            iVar7 = getsubstringlen(pcVar8,sVar10);
                            auStack_5d3[iVar7 + -0x1b] = 0;
                            local_5cc = 0;
                            local_5c8 = 0;
                            update_discover_info_to_list((BTDeviceInfo_ *)&local_5f4);
                            if (DAT_00048fe4 == (code *)0x0) {
                              iVar7 = is_log_enable();
                              if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                                __android_log_print(6,"goc-ipc","unkown server_callback");
                              }
                            }
                            else {
                              (*DAT_00048fe4)((BTDeviceInfo_ *)&local_5f4,0x10b,0);
                            }
                          }
                        }
                        else {
                          iVar7 = is_log_enable();
                          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                            local_788 = local_624;
                            __android_log_print(4,"goc-ipc",
                                                "the same addr not callback repeat i:%d,cnt:%d",0);
                          }
                        }
                      }
                    }
                    else {
                      iVar7 = is_log_enable();
                      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                        __android_log_print(4,"goc-ipc","%s callback less than 50 devices",
                                            "on_at_command");
                      }
                    }
                  }
                }
                else {
                  pcVar33 = strchr(pcVar8,0x2c);
                  if (pcVar33 != (char *)0x0) {
                    iVar7 = 0;
                    *pcVar33 = '\0';
                    sVar10 = strlen(pcVar8);
                    if (sVar10 == 0x20) {
                      do {
                        uVar6 = str_to_int(pcVar8 + iVar7,2);
                        iVar26 = iVar7 >> 1;
                        iVar7 = iVar7 + 2;
                        g_local_oob_data[iVar26] = uVar6;
                      } while (iVar7 != 0x20);
                    }
                    pcVar8 = strchr(pcVar33 + 1,0x2c);
                    if (pcVar8 != (char *)0x0) {
                      iVar7 = 0;
                      *pcVar8 = '\0';
                      sVar10 = strlen(pcVar33 + 1);
                      if (sVar10 == 0x20) {
                        do {
                          uVar6 = str_to_int(pcVar33 + iVar7 + 1,2);
                          iVar26 = iVar7 >> 1;
                          iVar7 = iVar7 + 2;
                          g_local_oob_data[iVar26 + 0x10] = uVar6;
                        } while (iVar7 != 0x20);
                      }
                      pcVar33 = strchr(pcVar8 + 1,0x2c);
                      if (pcVar33 != (char *)0x0) {
                        iVar7 = 0;
                        *pcVar33 = '\0';
                        sVar10 = strlen(pcVar8 + 1);
                        if (sVar10 == 0x20) {
                          do {
                            uVar6 = str_to_int(pcVar8 + iVar7 + 1,2);
                            iVar26 = iVar7 >> 1;
                            iVar7 = iVar7 + 2;
                            g_local_oob_data[iVar26 + 0x20] = uVar6;
                          } while (iVar7 != 0x20);
                        }
                        sVar10 = strlen(pcVar33 + 1);
                        if (sVar10 == 0x20) {
                          iVar7 = 0;
                          do {
                            uVar6 = str_to_int(pcVar33 + iVar7 + 1,2);
                            iVar26 = iVar7 >> 1;
                            iVar7 = iVar7 + 2;
                            g_local_oob_data[iVar26 + 0x30] = uVar6;
                          } while (iVar7 != 0x20);
                        }
                        iVar7 = is_log_enable();
                        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                          __android_log_print(4,"goc-ipc","rev oob cmd,wake up");
                        }
                        goto LAB_00021616;
                      }
                    }
                  }
                  iVar7 = is_log_enable();
                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                    __android_log_print(6,"goc-ipc","ind local oob param err");
                  }
                }
              }
              else {
                sVar10 = strlen(pcVar8);
                memcpy(&local_pincode,pcVar8,sVar10);
              }
            }
            else {
              iVar7 = is_log_enable();
              if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                local_788 = DAT_0003e45c;
                __android_log_print(4,"goc-ipc","IND_LOCAL_ADDRESS:%s,bt_power_status:%d",pcVar8);
              }
              str_to_BTAddr_t(pcVar8,(BTAddr_ *)&local_addr);
              if (DAT_0003e45c != (pthread_mutex_t *)0x0) {
LAB_00021616:
                pthread_mutex_lock((pthread_mutex_t *)mutex);
                pthread_cond_signal((pthread_cond_t *)cond);
                pthread_mutex_unlock((pthread_mutex_t *)mutex);
              }
            }
          }
        }
        else {
          local_788 = ppVar9;
          snprintf(bt_version,0x33,"%s%s",&DAT_0002bb48);
        }
      }
      else {
        local_60c = (uint *)strtol(pcVar8,(char **)0x0,10);
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
        DAT_00048fdc = local_60c;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
        iVar7 = is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,"goc-ipc","current_pair_mode:%d",DAT_00048fdc);
        }
        if (DAT_00048fe4 != (code *)0x0) {
          (*DAT_00048fe4)(0,0x10a,&local_60c);
        }
      }
    }
    else {
      iVar7 = is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        local_788 = (pthread_mutex_t *)bt_version;
        __android_log_print(4,"goc-ipc","data:%s %s",pcVar8);
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
      DAT_00048fe0 = 0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
      cVar3 = *pcVar8;
      if (cVar3 == '1') {
        if (DAT_0003e45c == (pthread_mutex_t *)0x0) {
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,"goc-ipc","already snd bt on cbk,cancle bt on");
          }
        }
        else {
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
            __android_log_print(4,"goc-ipc","started");
          }
          DAT_0003e45c = (pthread_mutex_t *)0x0;
          pthread_mutex_lock((pthread_mutex_t *)mutex);
          pthread_cond_signal((pthread_cond_t *)cond);
          pthread_mutex_unlock((pthread_mutex_t *)mutex);
          start_success();
          time((time_t *)&local_60c);
          pcVar8 = ctime((time_t *)&local_60c);
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,"goc-ipc","server_callback EVENT_SRV_BT_ON time:%s",pcVar8);
          }
          if (DAT_00048fe4 == (code *)0x0) goto LAB_0002149c;
          (*DAT_00048fe4)(&local_addr,0x101,0);
        }
      }
      else if (cVar3 == '2') {
        if (DAT_0003e45c == (pthread_mutex_t *)0x0) {
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,"goc-ipc","already snd bt on cbk");
          }
        }
        else {
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
            __android_log_print(4,"goc-ipc","start ing");
          }
          start_initing();
          if (DAT_00048fe4 == (code *)0x0) goto LAB_0002149c;
          (*DAT_00048fe4)(&local_addr,0x102,0);
        }
      }
      else if (cVar3 == '3') {
        DAT_0003e45c = (pthread_mutex_t *)0x2;
        if (DAT_00048fe4 == (code *)0x0) {
LAB_0002149c:
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,"goc-ipc","unkown server_callback");
          }
        }
        else {
          (*DAT_00048fe4)(&local_addr,0x103,0);
        }
      }
      else if (cVar3 == '4') {
        if (DAT_00048fe4 == (code *)0x0) goto LAB_0002149c;
        (*DAT_00048fe4)(&local_addr,0x112,0);
      }
      else if (cVar3 == '0') {
        DAT_0003e45c = (pthread_mutex_t *)0x3;
        if (DAT_00048fe4 == (code *)0x0) {
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,"goc-ipc","unkown server_callback");
          }
        }
        else {
          (*DAT_00048fe4)(&local_addr,0x104,0);
        }
        iVar7 = is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,"goc-ipc","closed");
        }
      }
    }
  }
  else {
    iVar7 = is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,"goc-ipc","current_remote_addr:%s",pcVar8);
    }
    str_to_BTAddr_t(pcVar8,(BTAddr_ *)&current_remote_addr);
  }
  goto LAB_00021224;
code_r0x000263bc:
  iVar7 = iVar7 + 1;
  if (iVar7 == 8) goto code_r0x000263c6;
  goto LAB_000263aa;
code_r0x000263c6:
  pcVar8 = spp_device + 8;
  iVar7 = 0;
LAB_000263ce:
  if ((*pcVar8 != '\0') || (pcVar8[0xf8] != '\0')) goto LAB_000263dc;
  puVar37 = local_600 + 0x10;
  puVar11 = spp_device + iVar7 * 0x104 + 0xf;
  do {
    puVar37 = puVar37 + -1;
    puVar11 = puVar11 + 1;
    *puVar11 = *puVar37;
  } while (puVar37 != local_600);
  local_61c = (pthread_mutex_t *)rfcomm_socket_mutex;
  pthread_mutex_lock((pthread_mutex_t *)rfcomm_socket_mutex);
  *(__pthread_mutex_s **)(spp_device + iVar7 * 0x104) = &ppVar9->__data;
  iVar26 = is_log_enable();
  if ((iVar26 != 0) && (iVar26 = get_log_level(), 1 < iVar26)) {
    __android_log_print(4,"goc-ipc","spp_connected handle:%d,will connect socket x",ppVar9);
  }
  uVar21 = spp_socket_open(local_5f4,local_5f0,(uint)ppVar9 & 0xff);
  pcVar29 = DAT_00048fbc;
  iVar7 = iVar7 * 0x104;
  *(undefined4 *)(spp_device + iVar7 + 4) = uVar21;
  spp_device[iVar7 + 8] = 1;
  *(undefined2 *)(spp_device + iVar7 + 0xd) = (undefined2)local_5f0;
  *(char **)(spp_device + iVar7 + 9) = local_5f4;
  current_spp_status = 2;
  if (pcVar29 == (code *)0x0) {
    iVar7 = is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,"goc-ipc","unkown rfcommand callback");
    }
  }
  else {
    iVar7 = is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,"goc-ipc","update EVENT_RFCOMM_CONNECT");
    }
    (*DAT_00048fbc)((BTAddr_ *)&local_5f4,2,&local_60c);
  }
  pthread_mutex_unlock(local_61c);
  if (local_600 != (undefined1 *)0x0) {
    free(local_600);
  }
  goto LAB_00021224;
LAB_000263dc:
  iVar7 = iVar7 + 1;
  pcVar8 = pcVar8 + 0x104;
  if (iVar7 == 8) goto code_r0x000263ea;
  goto LAB_000263ce;
code_r0x000263ea:
  iVar7 = is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,"goc-ipc","the spp can connect less then 3 device");
  }
  pcVar8 = local_144 + 0x14;
  memset(pcVar8,0,0x21);
  sprintf(pcVar8,"%d",(int)ppVar9);
  cmd_write((BTAddr_ *)0x0,"SH",pcVar8);
LAB_00021224:
  if (local_2c == (ppVar40->__data).__lock) {
    return;
  }
LAB_00021638:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
