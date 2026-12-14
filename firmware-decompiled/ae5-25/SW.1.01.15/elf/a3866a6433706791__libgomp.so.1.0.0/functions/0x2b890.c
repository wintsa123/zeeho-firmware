// 功能：内部函数：作为内部辅助例程执行数据处理；调用 acc_wait_all、acc_wait_all_async、acc_async_test、acc_async_wait、acc_wait_async，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002b890
// 地址：0x2b890
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002b890(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 == 0) {
    return;
  }
  do {
    piVar2 = (int *)*param_3;
    *param_3 = (int)(piVar2 + 1);
    iVar3 = *piVar2;
    if (iVar3 == -1) {
      if (param_1 + 2 == 0) {
        acc_wait_all(0xffffffff,0,0,param_4);
        return;
      }
      acc_wait_all_async(param_1,0,param_1 + 2,param_4);
      return;
    }
    iVar1 = acc_async_test();
    if (iVar1 == 0) {
      if (param_1 == -2) {
        acc_async_wait(iVar3);
      }
      else if (iVar3 != param_1) {
        acc_wait_async(iVar3,param_1);
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}
