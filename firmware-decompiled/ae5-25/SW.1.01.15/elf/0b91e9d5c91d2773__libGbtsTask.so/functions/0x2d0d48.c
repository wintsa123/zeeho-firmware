// 功能：实现 gatt_advertisdatahandle：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、print_hex、ad_iterator_init，使用字符串 "+++++++++++++++++++++++++++++++++++++++++++++…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gatt_advertisdatahandle
// 地址：0x2d0d48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gatt_advertisdatahandle
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  byte bVar6;
  uint __n;
  uint uVar7;
  uint uVar8;
  void *__src;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 local_cc;
  int local_b4;
  byte local_b0;
  char acStack_ac [128];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,
                        "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++");
  }
  print_hex("gatt_advertisdatahandle:",param_3,param_4);
  local_cc = 0;
  ad_iterator_init(&local_b4,param_4 & 0xff,param_3);
  do {
    iVar3 = ad_iterator_has_more(&local_b4);
    iVar2 = local_b4;
    if (iVar3 == 0) {
LAB_002d0e8c:
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,
                            "---------------------------------------------------------------");
      }
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(local_cc);
      }
      return;
    }
    uVar7 = (uint)local_b0;
    bVar1 = *(byte *)(local_b4 + uVar7 + 1);
    __src = (void *)(local_b4 + uVar7 + 2);
    bVar6 = *(char *)(local_b4 + uVar7) - 1;
    __n = (uint)bVar6;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"data_type:0x%x",bVar1);
    }
    if ((int)(param_4 - 1) <= (int)__n) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"unkonw adv data");
      }
      goto LAB_002d0e8c;
    }
    if (bVar1 == 0xd) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        uVar4 = little_endian_read_32(__src,0);
        __android_log_print(6,&DAT_002fd634,"cod:%x",uVar4);
      }
    }
    else if (bVar1 < 0xe) {
      if (bVar1 < 6) {
        if (bVar1 < 4) {
          if (bVar1 != 1) {
            if (bVar1 != 0) goto LAB_002d0eee;
            goto LAB_002d101a;
          }
        }
        else {
          memset(acStack_ac,0,0x80);
          if (__n != 0) {
            iVar2 = 0;
            do {
              sVar5 = strlen(acStack_ac);
              iVar3 = iVar2 + 4;
              uVar7 = little_endian_read_32(__src,iVar2);
              sprintf(acStack_ac + sVar5,"%04X ",uVar7);
              iVar2 = iVar3;
            } while (iVar3 < (int)__n);
          }
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_002fd634,"uuid32\t   :%s",acStack_ac);
          }
        }
      }
      else if (bVar1 < 10) {
        if ((7 < bVar1) && (param_5 != 0)) {
          memcpy((void *)(param_5 + 8),__src,__n);
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,&DAT_002fd634,"name:%s",(void *)(param_5 + 8));
          }
        }
      }
      else if (bVar1 == 10) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,"txPower:%d dBm",(int)*(char *)(iVar2 + uVar7 + 2));
        }
      }
      else {
LAB_002d101a:
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"Unknown Advertising Data Type");
        }
      }
    }
    else if (bVar1 < 0x19) {
      if (bVar1 < 0x17) {
        if (bVar1 == 0x14) {
LAB_002d0eee:
          uVar7 = (uint)(bVar6 >> 1);
          *(uint *)(param_5 + 0x34) = uVar7;
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,"%s cnt:%d size:%d","gatt_advertisdatahandle",uVar7,
                                __n);
          }
          if (uVar7 != 0) {
            uVar4 = CsrPmemAlloc(uVar7 << 2);
            *(undefined4 *)(param_5 + 0x2c) = uVar4;
            uVar4 = CsrPmemAlloc(uVar7);
            *(undefined4 *)(param_5 + 0x30) = uVar4;
          }
          uVar8 = 0;
          iVar2 = 0;
          while( true ) {
            bVar10 = SBORROW4(uVar8,uVar7);
            iVar3 = uVar8 - uVar7;
            if (uVar8 != uVar7) {
              bVar10 = SBORROW4(iVar2,__n);
              iVar3 = iVar2 - __n;
            }
            if (iVar3 < 0 == bVar10) break;
            puVar9 = *(undefined4 **)(param_5 + 0x2c);
            uVar4 = CsrPmemAlloc(2);
            *puVar9 = uVar4;
            **(undefined1 **)(param_5 + 0x30) = 0;
            *(undefined1 *)**(undefined4 **)(param_5 + 0x2c) =
                 *(undefined1 *)((int)__src + uVar8 * 2);
            *(undefined1 *)(**(int **)(param_5 + 0x2c) + 1) =
                 *(undefined1 *)((int)__src + iVar2 + 1);
            iVar3 = ap_is_log_enable();
            if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
              iVar3 = ap_is_log_enable();
            }
            else {
              __android_log_print(4,&DAT_002fd634,"%s pos:%d (*serviceList)[%d]:%p",
                                  "gatt_advertisdatahandle",iVar2 + 2,0,
                                  **(undefined4 **)(param_5 + 0x2c));
              iVar3 = ap_is_log_enable();
            }
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
              uVar4 = little_endian_read_16(**(undefined4 **)(param_5 + 0x2c),0);
              __android_log_print(4,&DAT_002fd634,"%s serviceList %d uuid %02X ",
                                  "gatt_advertisdatahandle",0,uVar4);
            }
            uVar8 = uVar8 + 1;
            iVar2 = iVar2 + 2;
          }
          if ((__n == 2) && (iVar2 = little_endian_read_16(__src,0), iVar2 == 0x1812)) {
            local_cc = 1;
          }
        }
        else if (bVar1 < 0x15) {
          if (bVar1 != 0x12) goto LAB_002d101a;
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            iVar2 = little_endian_read_16(__src,0);
            iVar3 = little_endian_read_16(__src,2);
            __android_log_print(6,&DAT_002fd634,"Connection Interval Min = %u ms, Max = %u ms",
                                iVar2 * 5 >> 2,iVar3 * 5 >> 2);
          }
        }
      }
      else {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"ignor addr");
        }
      }
    }
    else if (bVar1 == 0x1a) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        iVar2 = little_endian_read_16(__src,0);
        __android_log_print(6,&DAT_002fd634,"%u ms",iVar2 * 5 >> 3);
      }
    }
    else if (bVar1 < 0x1a) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        uVar4 = little_endian_read_16(__src,0);
        __android_log_print(6,&DAT_002fd634,"Appearance:%02X",uVar4);
      }
    }
    else if ((bVar1 != 0x3d) && (bVar1 != 0xff)) goto LAB_002d101a;
    le_ad_iterator_next(&local_b4);
  } while( true );
}
