// 功能：处理 AvDiscoverCfm。
// 名称：handleAvDiscoverCfm
// 地址：0x1162f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvDiscoverCfm(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  byte bVar8;
  bool bVar9;

  iVar1 = __stack_chk_guard;
  handleA2dpDiscoverCfm(param_2);
  uVar2 = getIndexFromAvConnId(param_1,*(undefined1 *)(param_2 + 2));
  bVar9 = uVar2 == 2;
  if (uVar2 < 3) {
    bVar9 = *(int *)(param_2 + 0xc) == 0x148000;
  }
  if (bVar9) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"Remote endpoint data received...\n");
    }
    iVar7 = 0;
    iVar3 = uVar2 * 0x30 + param_1;
    *(undefined1 *)(iVar3 + 0x2d) = 0;
    *(undefined1 *)(iVar3 + 0x2e) = 0;
    *(undefined1 *)(iVar3 + 0x2f) = 0;
    *(undefined1 *)(iVar3 + 0x30) = 0;
    *(undefined1 *)(iVar3 + 0x2c) = 0;
    bVar6 = 0;
    bVar8 = *(byte *)(param_2 + 4);
    if (bVar8 != 0) {
      do {
        iVar5 = *(int *)(param_2 + 8) + iVar7;
        if (*(char *)(iVar5 + 2) == '\0' && *(char *)(iVar5 + 1) == '\0') {
          if (*(char *)(param_1 + 0x21) == '\0') {
            if (*(char *)(iVar5 + 3) == '\0') goto LAB_0011645e;
          }
          else if (*(char *)(iVar5 + 3) == '\x01' && *(char *)(param_1 + 0x21) == '\x01') {
LAB_0011645e:
            bVar8 = *(byte *)(iVar3 + 0x2c);
            *(undefined1 *)((uint)bVar8 + iVar3 + 0x2d) =
                 *(undefined1 *)(*(int *)(param_2 + 8) + iVar7);
            *(byte *)(iVar3 + 0x2c) = bVar8 + 1;
            bVar8 = *(byte *)(param_2 + 4);
          }
        }
        bVar6 = bVar6 + 1;
        iVar7 = iVar7 + 4;
      } while (bVar6 < 4 && bVar6 < bVar8);
    }
    if (*(char *)(uVar2 * 0x30 + param_1 + 0x2d) == '\0') {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,
                            "The remote device does not have available audio end-points\n");
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"Requesting remote capabilities...\n");
      }
      puVar4 = (undefined2 *)CsrPmemAlloc(6);
      iVar3 = uVar2 * 0x30 + param_1;
      *puVar4 = 6;
      *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(iVar3 + 0x24);
      bVar8 = *(byte *)(param_1 + 0xc0);
      *(byte *)(param_1 + 0xc0) = bVar8 + 1;
      *(byte *)((int)puVar4 + 3) = bVar8 & 0xf;
      *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(iVar3 + 0x2d);
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar4);
      *(undefined1 *)(iVar3 + 0x2c) = 0;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"Stream discovery rejected\n");
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(param_2 + 8));
  return;
}
