// 功能：处理 AvGetConfigurationCfm。
// 名称：handleAvGetConfigurationCfm
// 地址：0x11819c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvGetConfigurationCfm(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined2 local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  handleA2dpGetConfigurationCfm(param_2);
  if (*(int *)(param_2 + 0xc) == 0x148000) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,
                          "Remote device reported the current stream configuration:\n");
    }
    pbVar6 = *(byte **)(param_2 + 8);
    local_2e = 0;
    if (pbVar6 == (byte *)0x0) {
      uVar4 = 0;
    }
    else {
      do {
        if (*pbVar6 < 9) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            uVar4 = getAvServerCapString(*pbVar6);
            __android_log_print(4,&DAT_002fd634,"%s (length=%i) : ",uVar4,pbVar6[1]);
          }
        }
        else {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            uVar4 = getAvServerCapString(0);
            __android_log_print(4,&DAT_002fd634,"%s (length=%i) : ",uVar4,pbVar6[1]);
          }
        }
        uVar5 = 0;
        if (pbVar6[1] != 0) {
          do {
            while ((iVar3 = ap_is_log_enable(), iVar3 == 0 || (iVar3 = get_log_level(), iVar3 < 2)))
            {
              uVar5 = uVar5 + 1 & 0xff;
              if (pbVar6[1] <= uVar5) goto LAB_0011827a;
            }
            __android_log_print(4,&DAT_002fd634,"%02X ",pbVar6[uVar5 + 2]);
            uVar5 = uVar5 + 1 & 0xff;
          } while (uVar5 < pbVar6[1]);
        }
LAB_0011827a:
        pbVar6 = (byte *)CsrBtAvGetServiceCap
                                   (0xffff,*(undefined4 *)(param_2 + 8),*(undefined2 *)(param_2 + 4)
                                    ,&local_2e);
      } while (pbVar6 != (byte *)0x0);
      uVar4 = *(undefined4 *)(param_2 + 8);
    }
    CsrPmemFree(uVar4);
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      uVar1 = *(undefined2 *)(param_2 + 0xc);
      uVar2 = *(undefined2 *)(param_2 + 0xe);
      uVar4 = getAvErrorString(uVar2,uVar1);
      __android_log_print(4,&DAT_002fd634,
                          "Get stream configuration rejected, error code 0x%04x (0x%04x): %s\n",
                          uVar1,uVar2,uVar4);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
