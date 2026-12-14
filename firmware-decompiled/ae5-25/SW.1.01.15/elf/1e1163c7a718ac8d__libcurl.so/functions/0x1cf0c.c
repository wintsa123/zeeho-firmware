// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0001cf0c
// 地址：0x1cf0c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cf0c(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = (**(code **)(*param_1 + 0x38))(param_1,param_2,3,0,&local_c);
  if (iVar1 != 0) {
    local_c = 0xffffffff;
  }
  return local_c;
}
