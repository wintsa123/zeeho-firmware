// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dev_err、FUN_0006c37c、_rtw_memset、sdio_f0_readb、snprintf，使用字符串 "MAC register:"，并访问全局量 LAB_0006c626，根据条件分支处理。
// 名称：FUN_0006c4f2
// 地址：0x6c4f2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0006c4f2(int param_1)

{
  int iVar1;
  uint param3;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_74;
  char acStack_70 [80];

  if (*(int *)(param_1 + 0xd84) == 0) {
    *(undefined4 *)(param_1 + 0xd84) = *(undefined4 *)(param_1 + 0xd80);
    iVar4 = *(int *)(param_1 + 0xd64) + 8;
    dev_err(iVar4,"MAC register:");
    FUN_0006c37c(param_1,0x10000,0x800,0);
    dev_err(iVar4,"MAC Extend register:");
    FUN_0006c37c(param_1,0x11000,0x800,0);
    dev_err(iVar4,"SDIO Local register:");
    FUN_0006c37c(param_1,0,0x100);
    dev_err(iVar4,"f0 register:");
    iVar4 = *(int *)(param_1 + 0xd64);
    _rtw_memset(acStack_70,0,0x50);
    uVar2 = 0;
    uVar3 = 0;
    while (param3 = sdio_f0_readb(iVar4,uVar3,&local_74), local_74 == 0) {
      if ((uVar3 & 0xf) == 0) {
        iVar1 = snprintf(acStack_70 + uVar2,0x50 - uVar2,"0x%02x:\t",uVar3 & 0xfffffff0);
        uVar2 = uVar2 + iVar1 & 0xff;
      }
      snprintf(acStack_70 + uVar2,0x50 - uVar2,"%02x ",param3);
      uVar2 = uVar2 + 3 & 0xff;
      uVar3 = uVar3 + 1;
      if (uVar3 == 0x200) {
        if (uVar2 != 0) goto LAB_0006c626;
        goto LAB_0006c642;
      }
      if ((uVar3 & 0xf) == 0) {
        dev_err(iVar4 + 8,&_LC4,acStack_70);
        _rtw_memset(acStack_70,0,0x50);
        uVar2 = 0;
      }
    }
    if (uVar2 != 0) {
LAB_0006c626:
      dev_err(iVar4 + 8,&_LC4,acStack_70);
      _rtw_memset(acStack_70,0,0x50);
LAB_0006c642:
      if (local_74 == 0) {
        return;
      }
    }
    dev_err(iVar4 + 8,"rtw_sdio_dbg: READ CIA 0x%02x FAIL!",uVar3);
  }
  return;
}
