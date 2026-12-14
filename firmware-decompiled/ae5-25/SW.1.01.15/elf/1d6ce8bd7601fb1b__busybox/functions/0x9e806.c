// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ccdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009e806
// 地址：0x9e806
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e806(int *param_1,int param_2)

{
  int local_10;
  int local_c;

  if (param_1 != (int *)0x0) {
    local_10 = (int)param_1;
    local_c = param_2;
    FUN_0008ccdc(0,&local_10);
    *param_1 = local_10;
    param_1[1] = local_c / 1000;
  }
  return 0;
}
