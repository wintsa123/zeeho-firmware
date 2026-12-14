// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009c77c
// 地址：0x9c77c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0009c77c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0xac) == -1)) {
      return;
    }
    *(undefined4 *)(param_1 + 0x54) = param_2;
  }
  __xmlRaiseError(0,0,0,param_1,0,1,param_2,3,0,0,param_4,0,0,0,0,param_3,param_4,0);
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if (*(int *)(param_1 + 0x120) == 0) {
      *(undefined4 *)(param_1 + 0xd4) = 1;
    }
  }
  return;
}
