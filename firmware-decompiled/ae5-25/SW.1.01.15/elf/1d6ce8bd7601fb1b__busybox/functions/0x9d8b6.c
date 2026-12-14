// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e25c、FUN_00016b58，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009d8b6
// 地址：0x9d8b6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009d8b6(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_a0 [4];
  int local_9c;
  undefined4 local_98;
  int local_74;
  int local_28;

  local_98 = 0xffffffff;
  local_9c = param_1;
  local_74 = param_1;
  FUN_0008e25c(auStack_a0,param_2,0,0);
  uVar1 = FUN_00016b58(auStack_a0,param_3,1);
  if (param_2 != (int *)0x0) {
    *param_2 = param_1 + local_28 + (local_9c - local_74);
  }
  return uVar1;
}
