// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021d28、FUN_000202aa、FUN_00021dbe，读写参数对象字段，返回处理结果。
// 名称：FUN_0002039e
// 地址：0x2039e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002039e(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  uVar1 = *(undefined4 *)(param_1 + 0x38);
  local_14 = *(undefined4 *)(param_2 + 0x1c);
  uStack_10 = param_3;
  FUN_00021d28();
  uVar1 = FUN_000202aa(uVar1,&local_14);
  FUN_00021dbe(&local_14);
  return uVar1;
}
