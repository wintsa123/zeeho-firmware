// 功能：实现 mindtree_configure：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__aeabi_idiv、__stack_chk_fail，使用字符串 "--> 1 :[0x%02x] [0x%02x]"，并访问全局量 DAT_004892f0，按多分支选择处理路径。
// 名称：mindtree_configure
// 地址：0x2f5ad0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void mindtree_configure(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  DAT_004892f0 = 0;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"--> 1 :[0x%02x] [0x%02x]",*(undefined1 *)(param_1 + 2),
                        *(undefined1 *)(param_1 + 3));
  }
  if ((*(byte *)(param_1 + 2) >> 4 == 0) && (*(char *)(param_1 + 3) == '\0')) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"--> 3 :[0x%02x]",*(undefined1 *)(param_1 + 4));
    }
    bVar3 = *(byte *)(param_1 + 4) & 0xf0;
    if (bVar3 == 0x20) {
      uVar6 = 0xac44;
      sbc_param._0_1_ = 2;
    }
    else if (bVar3 < 0x21) {
      if (bVar3 != 0x10) {
LAB_002f5d88:
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          uVar4 = 0x29;
          __android_log_print(4,&DAT_002fd634,"[APPL] Invalid sampling frequency :0x%x\r\n",
                              *(byte *)(param_1 + 4) & 0xf0);
          goto LAB_002f5afc;
        }
        goto LAB_002f5afa;
      }
      uVar6 = 48000;
      sbc_param._0_1_ = 3;
    }
    else if (bVar3 == 0x40) {
      uVar6 = 32000;
      sbc_param._0_1_ = 1;
    }
    else {
      if (bVar3 != 0x80) goto LAB_002f5d88;
      uVar6 = 16000;
      sbc_param._0_1_ = 0;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"sample rate:%d",uVar6);
    }
    switch(*(byte *)(param_1 + 4) & 0xf) {
    case 1:
      sbc_param._2_1_ = 3;
      sbc_param._3_1_ = 2;
      break;
    case 2:
      sbc_param._2_1_ = 2;
      sbc_param._3_1_ = 2;
      break;
    default:
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        uVar4 = 0x29;
        __android_log_print(4,&DAT_002fd634,"[APPL] Invalid Channel mode 0x:%x\r\n",
                            *(byte *)(param_1 + 4) & 0xf);
        goto LAB_002f5afc;
      }
      goto LAB_002f5afa;
    case 4:
      sbc_param._2_1_ = 1;
      sbc_param._3_1_ = 2;
      break;
    case 8:
      sbc_param._2_1_ = 0;
      sbc_param._3_1_ = 1;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"channel:%d",sbc_param._3_1_);
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"--> 4 :[0x%02x]",*(undefined1 *)(param_1 + 5));
    }
    bVar3 = *(byte *)(param_1 + 5) & 0xf0;
    if (bVar3 == 0x20) {
      sbc_param._1_1_ = 0xc;
    }
    else if (bVar3 < 0x21) {
      if (bVar3 != 0x10) {
LAB_002f5dc0:
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          uVar4 = 0x29;
          __android_log_print(4,&DAT_002fd634,"[APPL] Invalid Block Length\r\n");
          goto LAB_002f5afc;
        }
        goto LAB_002f5afa;
      }
      sbc_param._1_1_ = 0x10;
    }
    else if (bVar3 == 0x40) {
      sbc_param._1_1_ = 8;
    }
    else {
      if (bVar3 != 0x80) goto LAB_002f5dc0;
      sbc_param._1_1_ = 4;
    }
    bVar3 = *(byte *)(param_1 + 5) & 0xc;
    if (bVar3 == 4) {
      sbc_param._5_1_ = 8;
    }
    else {
      if (bVar3 != 8) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          uVar4 = 0x29;
          __android_log_print(4,&DAT_002fd634,"[APPL] Invalid Subband\r\n");
          goto LAB_002f5afc;
        }
        goto LAB_002f5afa;
      }
      sbc_param._5_1_ = 4;
    }
    bVar3 = *(byte *)(param_1 + 5) & 3;
    if (bVar3 == 1) {
      sbc_param._4_1_ = 0;
    }
    else {
      if (bVar3 != 2) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          uVar4 = 0x29;
          __android_log_print(4,&DAT_002fd634,"[APPL] Invalid Allocation method\r\n");
          goto LAB_002f5afc;
        }
        goto LAB_002f5afa;
      }
      sbc_param._4_1_ = 1;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"--> 5 :[0x%02x]",*(undefined1 *)(param_1 + 6));
    }
    sbc_param._6_1_ = *(undefined1 *)(param_1 + 6);
    sVar5 = (ushort)sbc_param._1_1_ * (ushort)sbc_param._5_1_;
    pcm_num_frames = __aeabi_idiv(0x180,sVar5);
    pod_frames = __aeabi_idiv(0x900,sVar5);
    DAT_004892f6 = (ushort)sbc_param._3_1_ * 2 * sVar5;
    DAT_004892f4 = sVar5;
    iVar2 = ap_is_log_enable();
    uVar4 = 0;
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"[APPL] A2DP Sink Configured\r\n");
    }
  }
  else {
LAB_002f5afa:
    uVar4 = 0x29;
  }
LAB_002f5afc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
