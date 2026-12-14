// 功能：实现 mindtree_msbc_dec：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、memcpy、sbc_decoder，使用字符串 "Invalide SCO packet "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：mindtree_msbc_dec
// 地址：0x2f6268
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void mindtree_msbc_dec(void *param_1,byte param_2,void *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint __n;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_1 == (void *)0x0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"Invalide SCO packet \n");
    }
    uVar6 = 0xffffffff;
  }
  else if (param_2 < 0x39) {
    __n = 0;
LAB_002f6496:
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"msbc_decoded_pcm_data_offset:%d",__n);
    }
    uVar6 = 0xfffffffb;
  }
  else {
    __n = 0;
    uVar10 = 0;
    uVar8 = 0;
    uVar9 = uVar10;
    if (DAT_0048a450 == 0) goto LAB_002f6342;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"has data sco_rx_msbc_data_offset:%d",DAT_0048a450);
    }
    memcpy(&DAT_0048a454 + DAT_0048a450,param_1,0x39 - DAT_0048a450);
    DAT_0048a344 = &DAT_0048a454;
    while( true ) {
      DAT_0048a34e = 0x39;
      DAT_0048a348 = auStack_42c + __n;
      DAT_0048a34c = 0xf0;
      iVar4 = sbc_decoder(&DAT_00489a7c);
      if (iVar4 != 1) break;
      param_2 = param_2 - 0x39;
      __n = __n + 0xf0 & 0xffff;
      uVar7 = (uint)DAT_0048a450;
      DAT_0048a450 = 0;
      uVar8 = uVar8 + (0x39 - uVar7) & 0xff;
      uVar9 = uVar10;
      if (param_2 < 0x39) {
        if (__n < 0xf0) goto LAB_002f6496;
        memcpy(param_3,auStack_42c,__n);
        uVar6 = 0;
        goto LAB_002f647e;
      }
LAB_002f6342:
      puVar1 = (undefined1 *)((int)param_1 + uVar8);
      bVar2 = *(byte *)((int)param_1 + uVar8 + 1);
      param_2 = param_2 - 2;
      uVar8 = uVar8 + 2 & 0xff;
      if ((CONCAT11(bVar2,*puVar1) & 0xfff) != 0x801) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,"eSCO H2 Header does NOT match\n");
        }
        uVar6 = 0xfffffffd;
        goto LAB_002f647e;
      }
      bVar3 = bVar2 & 0xf0;
      uVar11 = (ushort)bVar3 << 8;
      if (bVar3 == 0x30) {
        uVar10 = 1;
      }
      else if (uVar11 < 0x3001) {
        uVar10 = uVar11;
        if ((bVar2 & 0xf0) != 0) {
LAB_002f63f8:
          iVar4 = ap_is_log_enable();
          uVar10 = uVar9;
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
            __android_log_print(6,&DAT_002fd634,"Invalid Sequence Number: 0x%04X\n",uVar11);
          }
        }
      }
      else if (bVar3 == 0xc0) {
        uVar10 = 2;
      }
      else {
        if (bVar3 != 0xf0) goto LAB_002f63f8;
        uVar10 = 3;
      }
      if (DAT_0048a451 != uVar10) {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,"Have missed mSBC frame\n");
        }
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,
                              "Expected frame seq_num:0x%02x, Received seq_num:0x%02x\n",
                              DAT_0048a451,uVar10);
        }
      }
      DAT_0048a344 = (undefined *)((int)param_1 + uVar8);
      DAT_0048a451 = (char)uVar10 + 1U & 3;
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"mSBC Decoding Failed retval:0x%x\n",iVar4);
    }
    uVar6 = 0xfffffffe;
  }
LAB_002f647e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
