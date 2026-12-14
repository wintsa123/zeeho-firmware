// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 _rtw_memset、sdio_readb、snprintf、dev_err，使用字符串 "0x%02x:\t"，并访问全局量 LAB_0006c4e6，根据条件分支处理。
// 名称：FUN_0006c37c
// 地址：0x6c37c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0006c37c(int param_1,uint param_2,uint param_3,int param_4)

{
  uint param3;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_7c;
  char acStack_78 [84];

  if (param_4 != 0) {
    _rtw_memset(param_4,0xae);
  }
  iVar6 = *(int *)(param_1 + 0xd64);
  _rtw_memset(acStack_78,0,0x50);
  if ((param_2 & 0xf) == 0) {
    if (param_3 == 0) goto LAB_0006c4e6;
    uVar3 = 0;
LAB_0006c3ba:
    uVar4 = 0;
    while( true ) {
      uVar5 = param_2 + uVar4;
      param3 = sdio_readb(iVar6,uVar5,&local_7c);
      if ((param_2 & 0x10000) != 0) {
        param3 = sdio_readb(iVar6,uVar5,&local_7c);
      }
      if (local_7c != 0) {
        param_2 = uVar5;
        if (uVar3 != 0) goto LAB_0006c4ca;
        goto LAB_0006c4b2;
      }
      if (param_4 != 0) {
        *(char *)(param_4 + uVar4) = (char)param3;
      }
      if ((uVar5 & 0xf) == 0) {
        iVar2 = snprintf(acStack_78 + uVar3,0x50 - uVar3,"0x%02x:\t",uVar5 & 0xfffffff0);
        uVar3 = uVar3 + iVar2 & 0xff;
      }
      snprintf(acStack_78 + uVar3,0x50 - uVar3,"%02x ",param3);
      uVar3 = uVar3 + 3 & 0xff;
      uVar4 = uVar4 + 1;
      if (param_3 <= uVar4) break;
      if ((uVar4 + param_2 & 0xf) == 0) {
        dev_err(iVar6 + 8,&_LC4,acStack_78);
        _rtw_memset(acStack_78,0,0x50);
        uVar3 = 0;
      }
    }
    param_2 = uVar5 + 1;
    if (uVar3 == 0) goto LAB_0006c4e6;
  }
  else {
    iVar2 = snprintf(acStack_78,0x50,"0x%02x:\t",param_2 & 0xfffffff0);
    iVar1 = snprintf(acStack_78 + iVar2,0x50 - iVar2,"%*s",(param_2 & 0xf) * 5,&_LC2);
    uVar3 = iVar2 + iVar1 & 0xff;
    if (param_3 != 0) goto LAB_0006c3ba;
  }
LAB_0006c4ca:
  dev_err(iVar6 + 8,&_LC4,acStack_78);
  _rtw_memset(acStack_78,0,0x50);
LAB_0006c4e6:
  uVar5 = param_2;
  if (local_7c != 0) {
LAB_0006c4b2:
    dev_err(iVar6 + 8,"rtw_sdio_dbg: READ 0x%02x FAIL!",uVar5);
  }
  return;
}
