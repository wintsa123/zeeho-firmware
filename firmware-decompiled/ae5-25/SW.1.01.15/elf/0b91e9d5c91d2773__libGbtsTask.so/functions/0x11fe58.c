// 功能：处理 A2dpOpenInd。
// 名称：handleA2dpOpenInd
// 地址：0x11fe58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleA2dpOpenInd(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar3 = Av2Instance;
  uVar2 = getIndexFromShandle(Av2Instance,*(undefined1 *)(param_1 + 2));
  if (uVar2 < 3) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      if (iVar3 + (uVar2 + 0x22) * 8 == 0) {
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar4 + 0x8c),"null",4);
        *(undefined1 *)(iVar4 + 0x90) = 0;
      }
      else {
        iVar6 = iVar3 + (short)uVar2 * 8;
        iVar4 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar4 + 0x8c),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar6 + 0x116),
                 (uint)*(byte *)(iVar6 + 0x114),*(uint *)(iVar6 + 0x110));
      }
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,"%s addr:%s","handleA2dpOpenInd",iVar4 + 0x8c);
    }
    *(char *)(iVar3 + 0x10) = (char)uVar2;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      iVar6 = iVar3 + (short)uVar2 * 8;
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0x8c),0x14,"%04X%02X%06X",(uint)*(ushort *)(iVar6 + 0x116),
               (uint)*(byte *)(iVar6 + 0x114),*(uint *)(iVar6 + 0x110));
      __android_log_print(4,&DAT_002fd634,"%s connection:%d addr:%s shandle:0x%X",
                          "handleA2dpOpenInd",uVar2,(char *)(iVar4 + 0x8c),
                          *(undefined1 *)(param_1 + 2));
    }
    uVar5 = ap_get_module();
    switch(uVar5) {
    case 0x8410:
    case 0x8411:
    case 0x8412:
    case 0x8414:
    case 0x8415:
    case 0x8416:
      if (iVar1 == __stack_chk_guard) {
        Bcm_Send_HCI_High_priority_Connection(1,iVar3 + (uVar2 + 0x22) * 8);
        return;
      }
      goto LAB_00120024;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s connection not found shandle:%d","handleA2dpOpenInd",
                          *(undefined1 *)(param_1 + 2));
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00120024:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
