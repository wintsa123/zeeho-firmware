// 功能：实现 sbc_debug_config：输出日志或调试信息；调用 ap_is_log_enable、get_log_level、__android_log_print、i、__stack_chk_fail，使用字符串 "filter_sbc: blocks................%i"，并访问全局量 LAB_0011c75a，根据条件分支处理。
// 名称：sbc_debug_config
// 地址：0x11c728
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_debug_config(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  iVar2 = __stack_chk_guard;
  if (param_1 != 0) {
    cVar1 = *(char *)(param_1 + 4);
    if (cVar1 == '\x03') {
      uVar5 = 0x4a;
LAB_0011c75a:
      cVar4 = *(char *)(param_1 + 5);
      if (cVar4 != '\0') goto LAB_0011c760;
LAB_0011c82a:
      uVar6 = 0x4c;
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c834;
LAB_0011c770:
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c778;
LAB_0011c854:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c778;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: blocks................%i",
                          *(undefined1 *)(param_1 + 0xe));
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c874;
LAB_0011c780:
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c78a;
LAB_0011c896:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c78a;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: chan_mode.............%i (%c)",
                          *(undefined1 *)(param_1 + 4),uVar5);
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c8bc;
LAB_0011c794:
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c79e;
LAB_0011c8e2:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c79e;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: bitPool...............%i",
                          *(undefined1 *)(param_1 + 0x10));
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c906;
LAB_0011c7a8:
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c7b2;
LAB_0011c92a:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c7b2;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: ........................");
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c94c;
LAB_0011c7bc:
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c7c6;
LAB_0011c970:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c7c6;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: maxBitpool............%i",
                          *(undefined1 *)(param_1 + 0x12));
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c994;
LAB_0011c7d0:
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c7da;
LAB_0011c9b8:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c7da;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: frames_per_payload....%i",
                          *(undefined2 *)(param_1 + 0x1a));
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c9dc;
LAB_0011c7e4:
      iVar3 = ap_is_log_enable();
    }
    else {
      if (cVar1 == '\x02') {
        uVar5 = 0x53;
        goto LAB_0011c75a;
      }
      if (cVar1 == '\x01') {
        uVar5 = 0x44;
        goto LAB_0011c75a;
      }
      cVar4 = *(char *)(param_1 + 5);
      if (cVar1 == '\0') {
        uVar5 = 0x4d;
      }
      else {
        uVar5 = 0x3f;
      }
      if (cVar4 == '\0') goto LAB_0011c82a;
LAB_0011c760:
      if (cVar4 == '\x01') {
        uVar6 = 0x53;
      }
      else {
        uVar6 = 0x3f;
      }
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c770;
LAB_0011c834:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c770;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: subbands..............%i",
                          *(undefined1 *)(param_1 + 0xf));
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c854;
LAB_0011c778:
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c780;
LAB_0011c874:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c780;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: sample_freq...........%i",
                          *(undefined2 *)(param_1 + 0xc));
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c896;
LAB_0011c78a:
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c794;
LAB_0011c8bc:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c794;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: alloc_method..........%i (%c)",
                          *(undefined1 *)(param_1 + 5),uVar6);
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c8e2;
LAB_0011c79e:
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c7a8;
LAB_0011c906:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c7a8;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: channels..............%i",
                          *(undefined1 *)(param_1 + 0x18));
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c92a;
LAB_0011c7b2:
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c7bc;
LAB_0011c94c:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c7bc;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: minBitpool............%i",
                          *(undefined1 *)(param_1 + 0x11));
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c970;
LAB_0011c7c6:
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c7d0;
LAB_0011c994:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c7d0;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: framesize.............%i",
                          *(undefined2 *)(param_1 + 0x16));
      iVar3 = ap_is_log_enable();
      if (iVar3 != 0) goto LAB_0011c9b8;
LAB_0011c7da:
      iVar3 = ap_is_log_enable();
      if (iVar3 == 0) goto LAB_0011c7e4;
LAB_0011c9dc:
      iVar3 = get_log_level();
      if (iVar3 < 2) goto LAB_0011c7e4;
      __android_log_print(4,&DAT_002fd634,"filter_sbc: bytes_per_encoding....%i",
                          *(undefined2 *)(param_1 + 0x1c));
      iVar3 = ap_is_log_enable();
    }
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"filter_sbc: remoteMinBitpool......%i",
                          *(undefined1 *)(param_1 + 0x13));
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      if (iVar2 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,"filter_sbc: remoteMaxBitpool......%i",
                            *(undefined1 *)(param_1 + 0x14));
        return;
      }
      goto LAB_0011ca2e;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0011ca2e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
