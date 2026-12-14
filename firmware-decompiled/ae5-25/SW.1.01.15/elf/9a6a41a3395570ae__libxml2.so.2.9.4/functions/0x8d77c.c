// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008aaa4、FUN_0008d750，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008d77c
// 地址：0x8d77c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008d77c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;

  iVar1 = FUN_0008aaa4(param_3,param_4);
  if (iVar1 == 0) {
    *param_6 = 0;
    *param_5 = 0;
    return;
  }
  FUN_0008d750(param_1,param_2,iVar1,param_5);
  return;
}
