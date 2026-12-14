// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033052
// 地址：0x33052
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00033052(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0xac) == -1)) {
      return;
    }
    *(undefined4 *)(param_1 + 0x54) = param_2;
  }
  __xmlRaiseError(0,0,0,param_1,0,3,param_2,2,0,0,param_4,param_5,param_6,0,0,param_3,param_4,
                  param_5,param_6);
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  return;
}
