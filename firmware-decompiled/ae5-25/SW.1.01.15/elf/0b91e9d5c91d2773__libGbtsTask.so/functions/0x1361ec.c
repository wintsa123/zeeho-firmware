// 功能：处理 GapLeSecurityInd。
// 名称：handleGapLeSecurityInd
// 地址：0x1361ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapLeSecurityInd
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,uint param_4,uint param_5,
               undefined1 param_6)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    iVar2 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar2 + 0xdc),0x14,"%04X%02X%06X",param_5 >> 0x10,param_5 & 0xff,param_4);
    __android_log_print(4,"gocgap","%s addr:%s addrType:%d result:%d addedToScDb:%d",
                        "handleGapLeSecurityInd",(char *)(iVar2 + 0xdc),param_3,param_2,param_6);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
