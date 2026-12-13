// 功能：调用 free 释放堆内存。
// 名称：TransferDetectorDelete
// 地址：0x154c4
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 TransferDetectorDelete(void *param_1)

{
  MFiLogDbg("TransferDetector"," %s  in  \n","TransferDetectorDelete");
  free(param_1);
  MFiLogDbg("TransferDetector","%s out","TransferDetectorDelete");
  return 0;
}
