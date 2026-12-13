// 功能：功能未能确认；可见对 DNSServiceRefDeallocate 的调用。
// 名称：DNSServiceCreateConnection
// 地址：0x12aac
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceCreateConnection(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 local_14;

  local_14 = 0;
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x10004;
  }
  else {
    uStack_18 = param_3;
    iVar1 = FUN_00011dd4(param_1,0,1,&LAB_000118a8_1,0,0);
    if (iVar1 == 0) {
      iVar1 = FUN_00011568(1,&local_14,&uStack_18,0,*param_1);
      if (iVar1 == 0) {
        DNSServiceRefDeallocate(*param_1);
        *param_1 = 0;
        iVar1 = -0x10003;
      }
      else {
        iVar1 = FUN_00011b14(iVar1,*param_1);
        if (iVar1 != 0) {
          DNSServiceRefDeallocate(*param_1);
          *param_1 = 0;
        }
      }
    }
  }
  return iVar1;
}
