// 功能：功能未能确认；可见对 __assert_fail、mDNS_DeregisterInterface 的调用。
// 名称：FUN_001475f8
// 地址：0x1475f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001475f8(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0x24f,"ClearInterfaceList");
  }
  iVar1 = *(int *)(param_1 + 0x1fd4);
  if (iVar1 != 0) {
    do {
      mDNS_DeregisterInterface(param_1,iVar1,0);
      if (0 < gMDNSPlatformPosixVerboseLevel) {
        fprintf(stderr,"Deregistered interface %s\n",*(char **)(iVar1 + 0x14a0));
      }
      FUN_00147260(iVar1);
      iVar1 = *(int *)(param_1 + 0x1fd4);
    } while (iVar1 != 0);
  }
  DAT_0036d410 = 0;
  DAT_0036d414 = 0;
  DAT_0036d40c = 0;
  return;
}
