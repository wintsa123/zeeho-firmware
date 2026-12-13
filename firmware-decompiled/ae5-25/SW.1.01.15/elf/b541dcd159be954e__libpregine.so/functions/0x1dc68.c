// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：SOBJ_PEHWBufMemInit
// 地址：0x1dc68
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_PEHWBufMemInit(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == 0) {
    __android_log_print(5,"StreamObject","[SOBJ ERR] Invalid PEBuf Info: Addr(%x)/Size(%x)\n",
                        param_1,param_2);
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = 0;
    gdPEBufBaseAddr = param_1;
    gdPEBufSize = param_2;
  }
  return uVar1;
}
