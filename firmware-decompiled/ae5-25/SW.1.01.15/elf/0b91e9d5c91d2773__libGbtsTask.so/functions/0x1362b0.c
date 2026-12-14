// 功能：实现 advertisdatahandle：处理相关业务逻辑；调用 ad_iterator_init、ad_iterator_has_more、__stack_chk_fail、ad_iterator_get_data_type、ad_iterator_get_data_len，使用字符串 "gocgap"，并访问全局量 LAB_001363c0，根据条件分支处理。
// 名称：advertisdatahandle
// 地址：0x1362b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void advertisdatahandle(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  undefined1 auStack_cc [8];
  undefined4 local_c4;
  undefined2 local_c0;
  undefined1 auStack_bc [16];
  char acStack_ac [128];
  int local_2c;

  local_c4 = 0;
  local_2c = __stack_chk_guard;
  local_c0 = 0;
  ad_iterator_init(auStack_cc,param_2,param_1);
  do {
    iVar1 = ad_iterator_has_more(auStack_cc);
    if (iVar1 == 0) {
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    uVar2 = ad_iterator_get_data_type(auStack_cc);
    iVar1 = ad_iterator_get_data_len(auStack_cc);
    pbVar3 = (byte *)ad_iterator_get_data(auStack_cc);
    if (uVar2 == 10) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"gocgap","txPower:%d dBm",(int)(char)*pbVar3);
      }
    }
    else if (uVar2 < 0xb) {
      if (uVar2 < 6) {
        if (uVar2 < 4) {
          if (uVar2 != 1) {
            if (uVar2 == 0) goto LAB_001363c0;
LAB_00136356:
            memset(acStack_ac,0,0x80);
            iVar5 = 0;
            if (iVar1 != 0) {
              do {
                sVar4 = strlen(acStack_ac);
                iVar9 = iVar5 + 2;
                uVar2 = little_endian_read_16(pbVar3,iVar5);
                sprintf(acStack_ac + sVar4,"%02X ",uVar2);
                iVar5 = iVar9;
              } while (iVar9 < iVar1);
            }
            iVar1 = ap_is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,"gocgap","uuid16\t   :%s",acStack_ac);
            }
          }
        }
        else {
          memset(acStack_ac,0,0x80);
          if (iVar1 != 0) {
            iVar5 = 0;
            do {
              sVar4 = strlen(acStack_ac);
              iVar9 = iVar5 + 4;
              uVar2 = little_endian_read_32(pbVar3,iVar5);
              sprintf(acStack_ac + sVar4,"%04X ",uVar2);
              iVar5 = iVar9;
            } while (iVar9 < iVar1);
          }
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,"gocgap","uuid32\t   :%s",acStack_ac);
          }
        }
      }
      else if (uVar2 < 8) {
LAB_00136516:
        reverse_128(pbVar3,auStack_bc);
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          uVar6 = uuid128_to_str(auStack_bc);
          __android_log_print(4,"gocgap","%s",uVar6);
        }
      }
      else {
        memset(acStack_ac,0,0x41);
        if (iVar1 != 0) {
          pbVar7 = pbVar3;
          do {
            sVar4 = strlen(acStack_ac);
            pbVar8 = pbVar7 + 1;
            sprintf(acStack_ac + sVar4,"%c",(uint)*pbVar7);
            pbVar7 = pbVar8;
          } while (pbVar8 != pbVar3 + iVar1);
        }
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,"gocgap","name\t:%s",acStack_ac);
        }
      }
    }
    else if (uVar2 < 0x19) {
      if (uVar2 < 0x17) {
        if (uVar2 == 0x14) goto LAB_00136356;
        if (uVar2 < 0x15) {
          if (uVar2 == 0x12) {
            iVar1 = ap_is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              iVar1 = little_endian_read_16(pbVar3,0);
              iVar5 = little_endian_read_16(pbVar3,2);
              __android_log_print(4,"gocgap","Connection Interval Min = %u ms, Max = %u ms",
                                  iVar1 * 5 >> 2,iVar5 * 5 >> 2);
            }
            goto LAB_00136314;
          }
        }
        else {
          if (uVar2 == 0x15) goto LAB_00136516;
          if (uVar2 == 0x16) goto LAB_0013630e;
        }
LAB_001363c0:
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,"gocgap","Unknown Advertising Data Type");
        }
      }
      else {
        reverse_bd_addr(pbVar3,&local_c4);
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          uVar6 = bd_addr_to_str(&local_c4);
          __android_log_print(4,"gocgap","addr\t:%s",uVar6);
        }
      }
    }
    else if (uVar2 == 0x1a) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        iVar1 = little_endian_read_16(pbVar3,0);
        __android_log_print(4,"gocgap","%u ms",iVar1 * 5 >> 3);
      }
    }
    else if (uVar2 < 0x1a) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        uVar6 = little_endian_read_16(pbVar3,0);
        __android_log_print(4,"gocgap","Appearance:%02X",uVar6);
      }
    }
    else if (uVar2 == 0x3d) {
LAB_0013630e:
      printf_hexdump(pbVar3,iVar1);
    }
    else if (uVar2 != 0xff) goto LAB_001363c0;
LAB_00136314:
    ad_iterator_next(auStack_cc);
  } while( true );
}
