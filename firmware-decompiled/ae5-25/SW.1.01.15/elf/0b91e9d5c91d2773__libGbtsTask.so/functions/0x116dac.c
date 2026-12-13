// 功能：处理 AvSetConfigurationCfm。
// 名称：handleAvSetConfigurationCfm
// 地址：0x116dac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvSetConfigurationCfm(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;

  iVar4 = __stack_chk_guard;
  handleA2dpSetConfigurationCfm(param_2);
  if ((*(short *)(param_2 + 8) == 0x14) && (*(short *)(param_2 + 6) == -0x8000)) {
    iVar5 = (uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1;
    *(undefined1 *)(iVar5 + 0x2b) = *(undefined1 *)(param_2 + 4);
    iVar5 = (uint)*(byte *)(iVar5 + 0x2a) + param_1;
    if ((*(char *)(param_1 + 0x21) == '\0') && (*(char *)(iVar5 + 0xbc) != '\0')) {
      puVar6 = (undefined2 *)CsrPmemAlloc(8);
      *puVar6 = 0x21;
      puVar6[2] = 400;
      *(undefined1 *)(puVar6 + 3) = *(undefined1 *)(param_2 + 4);
      bVar3 = *(byte *)(param_1 + 0xc0);
      *(byte *)(param_1 + 0xc0) = bVar3 + 1;
      *(byte *)(puVar6 + 1) = bVar3 & 0xf;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar6);
      iVar5 = (uint)*(byte *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2a) + param_1;
    }
    *(undefined1 *)(iVar5 + 0xb8) = 1;
    puVar6 = (undefined2 *)CsrPmemAlloc(4);
    *puVar6 = 10;
    *(undefined1 *)(puVar6 + 1) =
         *(undefined1 *)((uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1 + 0x2b);
    bVar3 = *(byte *)(param_1 + 0xc0);
    *(byte *)(param_1 + 0xc0) = bVar3 + 1;
    *(byte *)((int)puVar6 + 3) = bVar3 & 0xf;
    if (iVar4 == __stack_chk_guard) {
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a);
      return;
    }
  }
  else {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      uVar1 = *(undefined2 *)(param_2 + 6);
      uVar2 = *(undefined2 *)(param_2 + 8);
      uVar7 = getAvErrorString(uVar2,uVar1);
      __android_log_print(4,&DAT_002fd634,
                          "Set configuration rejected, error code 0x%x (0x%04x): %s\n",uVar1,uVar2,
                          uVar7);
    }
    if (iVar4 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
