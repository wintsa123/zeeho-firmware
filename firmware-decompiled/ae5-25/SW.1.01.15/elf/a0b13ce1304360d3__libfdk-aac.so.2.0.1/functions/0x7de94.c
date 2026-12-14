// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007dc2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007de94
// 地址：0x7de94
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0007de94(int *param_1,undefined1 *param_2,undefined1 param_3,undefined4 param_4,
            undefined1 param_5,undefined4 param_6,int param_7,undefined1 param_8)

{
  undefined4 uVar1;
  int in_stack_0000001c;
  undefined1 in_stack_00000020;

  *param_1 = (int)param_2;
  param_2[0x48] = in_stack_00000020;
  *param_2 = param_8;
  if (1 < param_7 - 0xfU) {
    return 6;
  }
  if (in_stack_0000001c == 0) {
    *(undefined1 *)*param_1 = param_8;
    uVar1 = FUN_0007dc2c(param_1,param_3,param_4,param_5);
    return uVar1;
  }
  return 0;
}
