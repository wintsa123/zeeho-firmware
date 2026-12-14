// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012d0a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000aaf0
// 地址：0xaaf0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000aaf0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 8) == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00012d0a();
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return uVar1;
}
