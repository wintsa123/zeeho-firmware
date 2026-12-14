// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034d10，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_00034d38
// 地址：0x34d38
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_00034d38(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  if ((param_1[0x20] & 0xffff00U) == 0x100) {
    *(undefined1 *)((int)param_1 + 0x82) = 1;
    local_18 = 2;
    uStack_14 = param_2;
    uStack_10 = param_3;
    if ((code *)param_1[0x32] != (code *)0x0) {
      (*(code *)param_1[0x32])(param_1,&local_18,param_1[0x44]);
    }
    (**(code **)(*param_1 + 0x30))(param_1[0x2a]);
    FUN_00034d10(param_1,&local_18);
    (**(code **)(*param_1 + 0x34))(param_1[0x2a]);
  }
  return;
}
