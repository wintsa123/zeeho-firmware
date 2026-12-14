// 功能：实现 advertisdatahandle：处理相关业务逻辑；调用 ad_iterator_init、ad_iterator_has_more、__stack_chk_fail、ad_iterator_get_data_type、ad_iterator_get_data_len，使用字符串 "goc-ipc"，并访问全局量 LAB_00027ab4，根据条件分支处理。
// 名称：advertisdatahandle
// 地址：0x278bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* advertisdatahandle(BTAddr_, unsigned char*, int, BTDeviceInfo_*) */

void advertisdatahandle(undefined4 param_1,undefined4 param_2,uchar *param_3,uchar param_4,
                       int param_5)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  uchar *__src;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  ad_context aaStack_b4 [8];
  char acStack_ac [128];
  int local_2c;

  local_2c = __stack_chk_guard;
  ad_iterator_init(aaStack_b4,param_4,param_3);
  do {
    iVar1 = ad_iterator_has_more(aaStack_b4);
    if (iVar1 == 0) {
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    uVar2 = ad_iterator_get_data_type(aaStack_b4);
    __n = ad_iterator_get_data_len(aaStack_b4);
    __src = (uchar *)ad_iterator_get_data(aaStack_b4);
    if (uVar2 == 10) {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,"goc-ipc","txPower:%d dBm",(int)(char)*__src);
      }
    }
    else if (uVar2 < 0xb) {
      if (uVar2 < 6) {
        if (uVar2 < 4) {
          if (uVar2 == 0) goto LAB_00027ab4;
          if (2 < uVar2) {
            uVar3 = little_endian_read_16(__src,0);
            iVar1 = is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,"goc-ipc","find_service:0x%x",uVar3);
            }
          }
        }
        else {
          memset(acStack_ac,0,0x80);
          iVar1 = 0;
          if (__n != 0) {
            do {
              sVar4 = strlen(acStack_ac);
              iVar5 = iVar1 + 4;
              uVar2 = little_endian_read_32(__src,iVar1);
              sprintf(acStack_ac + sVar4,"%04X ",uVar2);
              iVar1 = iVar5;
            } while (iVar5 < (int)__n);
          }
          iVar1 = is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
            __android_log_print(6,"goc-ipc","uuid32\t   :%s",acStack_ac);
          }
        }
      }
      else if ((7 < uVar2) && (param_5 != 0)) {
        memcpy((void *)(param_5 + 6),__src,__n);
        iVar1 = is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          __android_log_print(6,"goc-ipc","name:%s",(void *)(param_5 + 6));
        }
      }
    }
    else if (uVar2 < 0x19) {
      if (uVar2 < 0x17) {
        if (uVar2 == 0x12) {
          iVar1 = is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
            iVar1 = little_endian_read_16(__src,0);
            iVar5 = little_endian_read_16(__src,2);
            __android_log_print(6,"goc-ipc","Connection Interval Min = %u ms, Max = %u ms",
                                iVar1 * 5 >> 2,iVar5 * 5 >> 2);
          }
        }
        else {
          if (uVar2 < 0x12) {
LAB_00027ab4:
            iVar1 = is_log_enable();
          }
          else {
            if (0x13 < uVar2) goto LAB_0002792e;
            iVar1 = is_log_enable();
          }
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
            __android_log_print(6,"goc-ipc","Unknown Advertising Data Type");
          }
        }
      }
      else {
        iVar1 = is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          __android_log_print(6,"goc-ipc","ignor addr");
        }
      }
    }
    else if (uVar2 == 0x1a) {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        iVar1 = little_endian_read_16(__src,0);
        __android_log_print(6,"goc-ipc","%u ms",iVar1 * 5 >> 3);
      }
    }
    else if (uVar2 < 0x1a) {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        uVar3 = little_endian_read_16(__src,0);
        __android_log_print(6,"goc-ipc","Appearance:%02X",uVar3);
      }
    }
    else if ((uVar2 != 0x3d) && (uVar2 != 0xff)) goto LAB_00027ab4;
LAB_0002792e:
    ad_iterator_next(aaStack_b4);
  } while( true );
}
