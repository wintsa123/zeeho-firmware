// 功能：实现 UpgradeHostIFDataSendError：输出日志或调试信息；调用 malloc、UpgradeHostIFClientSendData、free，根据条件分支处理。
// 名称：UpgradeHostIFDataSendError
// 地址：0x12510
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

undefined4
UpgradeHostIFDataSendError(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *__ptr;
  undefined4 uVar1;
  undefined4 extraout_r2;

  __ptr = malloc(5);
  if (__ptr == (undefined1 *)0x0) {
    return 0xfffffff5;
  }
  *__ptr = 0x1f;
  __ptr[1] = 0;
  __ptr[2] = 2;
  __ptr[4] = (char)param_1;
  __ptr[3] = (char)(param_1 >> 8);
  uVar1 = UpgradeHostIFClientSendData(__ptr,5,extraout_r2,param_1 >> 8,param_4);
  free(__ptr);
  return uVar1;
}
