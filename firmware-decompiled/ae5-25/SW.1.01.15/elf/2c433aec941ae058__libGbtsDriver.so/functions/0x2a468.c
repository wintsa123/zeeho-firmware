// 功能：实现 CsrH4Deinitialize：处理相关业务逻辑；调用 FUN_0002a3e0、driver_CsrQueueMsgTake、driver_CsrPmemFree、CsrH4Event，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrH4Deinitialize
// 地址：0x2a468
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrH4Deinitialize(void)

{
  int iVar1;

  (**(code **)(g_profile_func + 0x6c))(CsrH4Inst._122_2_);
  (**(code **)(g_profile_func + 0x6c))(CsrH4Inst._84_2_);
  if (CsrH4Inst[0] == '\x01') {
    if (CsrH4Inst._12_4_ != 0) {
      FUN_0002a3e0();
      CsrH4Inst._12_4_ = 0;
    }
    if (CsrH4Inst._8_4_ != 0) {
      while (iVar1 = driver_CsrQueueMsgTake(0x145bd8), iVar1 != 0) {
        driver_CsrPmemFree(*(undefined4 *)(iVar1 + 4));
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        driver_CsrPmemFree(iVar1);
      }
    }
    driver_CsrPmemFree(CsrH4Inst._24_4_);
    CsrH4Inst._24_4_ = 0;
    driver_CsrPmemFree(CsrH4Inst._48_4_);
    CsrH4Inst._48_4_ = 0;
    CsrH4Inst[0] = '\0';
  }
  CsrH4Event(2);
  CsrH4Inst._104_4_ = 0;
  driver_CsrPmemFree(CsrH4Inst._112_4_);
  CsrH4Inst._112_4_ = 0;
  if (CsrH4Inst._80_4_ != 0) {
    if (CsrH4Inst._80_4_ != 0) {
      (**(code **)(g_profile_func + 0x78))(CsrH4Inst._80_4_,0,0);
    }
    CsrH4Inst._80_4_ = 0;
  }
  if (CsrH4Inst._124_4_ != 0) {
    if (CsrH4Inst._124_4_ != 0) {
      (**(code **)(g_profile_func + 0x78))(CsrH4Inst._124_4_,0);
    }
    CsrH4Inst._124_4_ = 0;
  }
  return;
}
