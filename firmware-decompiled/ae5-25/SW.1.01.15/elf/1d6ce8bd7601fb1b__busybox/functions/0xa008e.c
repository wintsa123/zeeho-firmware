// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018f48，根据条件分支处理，返回处理结果。
// 名称：FUN_000a008e
// 地址：0xa008e
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_000a008e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  undefined8 uVar2;

  if ((double)CONCAT44(param_2,param_1) < 0.0) {
    dVar1 = -(double)CONCAT44(param_2,param_1);
    uVar2 = FUN_00018f48(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),param_1,param_2,param_4);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  uVar2 = FUN_00018f48();
  return uVar2;
}
