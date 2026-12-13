// 功能：处理 AvrcpRemoteFeaturesInd。
// 名称：handleAvrcpRemoteFeaturesInd
// 地址：0x110bfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpRemoteFeaturesInd(int param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;

  iVar9 = __stack_chk_guard;
  iVar7 = avrcpInstData;
  iVar4 = getIndexFromAvrcpConnId(avrcpInstData,*(undefined1 *)(param_1 + 2));
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"%s","handleAvrcpRemoteFeaturesInd");
  }
  if (iVar4 == 3) {
    iVar7 = ap_is_log_enable();
    if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 1)) {
      if (iVar9 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar9 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleAvrcpRemoteFeaturesInd");
      return;
    }
  }
  else {
    *(char *)(iVar7 + 0xc) = (char)iVar4;
    puVar6 = (undefined2 *)CsrPmemAlloc(0x14);
    uVar3 = *(undefined2 *)(iVar7 + 0xe);
    *puVar6 = 0x201;
    puVar6[1] = uVar3;
    uVar2 = *(undefined1 *)(iVar4 * 0xac + iVar7 + 0x18);
    *(undefined4 *)(puVar6 + 8) = 0;
    *(undefined4 *)(puVar6 + 4) = 0x1093;
    *(undefined1 *)(puVar6 + 2) = uVar2;
    *(undefined4 *)(puVar6 + 6) = 1;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
    iVar7 = __stack_chk_guard;
    if (iVar9 == __stack_chk_guard) {
      uVar3 = *(undefined2 *)(param_1 + 0x16);
      if (0 < DAT_0047a7a4) {
        iVar9 = 0;
        puVar8 = arry_app_callback;
        do {
          if (*(code **)(puVar8 + 0xec) == (code *)0x0) {
            iVar7 = ap_is_log_enable();
            if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 1)) {
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf28ec);
              (*pcVar1)();
            }
            __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe90c);
            uRam00000000 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xf2910);
            (*pcVar1)();
          }
          (**(code **)(puVar8 + 0xec))(param_1 + 4,uVar3);
          iVar9 = iVar9 + 1;
          puVar8 = puVar8 + 0x1d4;
        } while (iVar9 < DAT_0047a7a4);
      }
      if (iVar7 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
