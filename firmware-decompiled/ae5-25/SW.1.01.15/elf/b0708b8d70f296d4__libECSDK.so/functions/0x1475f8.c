// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、mDNS_DeregisterInterface、fprintf、FUN_00147260，使用字符串 "m != NULL"，并访问全局量 DAT_0036d410，根据条件分支处理。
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
