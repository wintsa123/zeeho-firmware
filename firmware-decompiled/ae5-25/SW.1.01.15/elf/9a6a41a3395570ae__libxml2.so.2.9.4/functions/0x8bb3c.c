// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008baf0、FUN_0008a670，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008bb3c
// 地址：0x8bb3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008bb3c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_0008baf0();
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  FUN_0008a670(iVar1,param_2,param_3);
  return 0;
}
