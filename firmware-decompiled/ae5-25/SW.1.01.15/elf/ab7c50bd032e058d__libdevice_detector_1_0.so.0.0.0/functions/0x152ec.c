// 功能：实现 TransferDetectorCreate：中止执行流程或报告断言失败；调用 MFiLogDbg、malloc、__assert_fail，使用字符串 "TransferDetector"，根据条件分支处理。
// 名称：TransferDetectorCreate
// 地址：0x152ec
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

undefined4 *
TransferDetectorCreate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  MFiLogDbg("TransferDetector"," %s  in  \n","TransferDetectorCreate",param_4,param_4);
  puVar1 = malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pDetector","src/TransferDetector.c",0x56,"TransferDetectorCreate");
  }
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[2] = param_1;
  MFiLogDbg("TransferDetector","%s out","TransferDetectorCreate");
  return puVar1;
}
