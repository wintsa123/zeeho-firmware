// 功能：实现 btSrv_setDiscoverableTimeout：中止执行流程或报告断言失败；调用 spbt::BtScanTimeout::btSrv_setDiscoverableTimeout、BlueTooth::DeleteTimer、BlueTooth::AddTimer、__android_log_print、abort，使用字符串 "[%s %s:%d] AssertNotNull is not successfully.…"，并访问全局量 DAT_0006ba7c，根据条件分支处理。
// 名称：btSrv_setDiscoverableTimeout
// 地址：0x430c0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BtScanTimeout::btSrv_setDiscoverableTimeout(unsigned int) */

undefined4 spbt::BtScanTimeout::btSrv_setDiscoverableTimeout(uint param_1)

{
  BlueTooth *this;
  int iVar1;
  uint in_r1;
  char *pcVar2;
  int in_r3;
  undefined4 uVar3;
  int local_14;

  DAT_0006ba7c = in_r1;
  if (BlueToothOperationFactory::oper == (BlueTooth *)0x0) {
    uVar3 = 0x5b;
    pcVar2 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
  }
  else {
    local_14 = in_r3;
    iVar1 = (**(code **)(*(int *)BlueToothOperationFactory::oper + 0x40))
                      (BlueToothOperationFactory::oper,&local_14,0x76c,
                       *(code **)(*(int *)BlueToothOperationFactory::oper + 0x40),param_1);
    this = BlueToothOperationFactory::oper;
    if (iVar1 == 0) {
      if ((DAT_0006ba7c == 0) || (local_14 != 2)) {
        return 0;
      }
      if (BlueToothOperationFactory::oper == (BlueTooth *)0x0) {
        uVar3 = 100;
        pcVar2 = "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n";
      }
      else {
        BlueTooth::DeleteTimer(BlueToothOperationFactory::oper,&LAB_0004301c_1);
        iVar1 = BlueTooth::AddTimer(this,DAT_0006ba7c,&LAB_0004301c_1);
        if (iVar1 != 0) {
          return 0;
        }
        uVar3 = 0x69;
        pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      }
    }
    else {
      uVar3 = 0x5e;
      pcVar2 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
    }
  }
  __android_log_print(6,"BtScanTimeout",pcVar2,"BluetoothCallBackEventHandler/BtScanTimeout.cpp",
                      "btSrv_setDiscoverableTimeout",uVar3);
                    /* WARNING: Subroutine does not return */
  abort();
}
