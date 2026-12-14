// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x194、0x3bc，反编译提示：通过 param_1 + 0x3bc 处的函数指针间接调用。
// 名称：FUN_0010d746
// 地址：0x10d746
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010d746(int param_1,uint param_2)

{
  undefined1 local_a;
  undefined1 uStack_9;

  if (*(byte *)(param_1 + 0x194) != param_2) {
    _local_a = CONCAT11((char)param_2,9);
    *(char *)(param_1 + 0x194) = (char)param_2;
    (**(code **)(param_1 + 0x3bc))(param_1,0x69,2,&local_a);
  }
  return;
}
