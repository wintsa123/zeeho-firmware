// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __android_log_print、FUN_00022400、FUN_000224da、FUN_0002224e，使用字符串 "ResourceManager"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000222d0
// 地址：0x222d0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_000222d0(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    __android_log_print(5,"ResourceManager","Workqueue went out of scope without calling shutdown!")
    ;
  }
  FUN_00022400(param_1 + 0x38);
  FUN_000224da(param_1 + 0x28);
  FUN_0002224e(param_1);
  return param_1;
}
