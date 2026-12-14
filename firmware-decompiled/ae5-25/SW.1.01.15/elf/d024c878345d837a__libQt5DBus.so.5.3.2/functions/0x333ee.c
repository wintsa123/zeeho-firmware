// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000333a4、operator_new、FUN_00032bc8，根据条件分支处理，返回处理结果。
// 名称：FUN_000333ee
// 地址：0x333ee
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_000333ee(undefined4 param_1)

{
  void *pvVar1;

  pvVar1 = (void *)FUN_000333a4();
  if (pvVar1 == (void *)0x0) {
    pvVar1 = operator_new(0x10);
    FUN_00032bc8(pvVar1,param_1);
  }
  return pvVar1;
}
