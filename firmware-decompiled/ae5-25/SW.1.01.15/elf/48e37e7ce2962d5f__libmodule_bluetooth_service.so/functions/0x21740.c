// 功能：实现 btSrv_getBtModuleName：中止执行流程或报告断言失败；调用 spbt::RG440_BlueTooth::btSrv_getBtModuleName、__android_log_print、abort，使用字符串 "RG440_BlueTooth"，根据条件分支处理，返回处理结果。
// 名称：btSrv_getBtModuleName
// 地址：0x21740
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_getBtModuleName(char const**) */

undefined4 spbt::RG440_BlueTooth::btSrv_getBtModuleName(char **param_1)

{
  undefined4 *in_r1;

  if (in_r1 == (undefined4 *)0x0) {
    __android_log_print(6,"RG440_BlueTooth",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "RG440_BlueTooth.cpp","btSrv_getBtModuleName",0x107);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *in_r1 = "RG440_BlueTooth";
  return 0;
}
