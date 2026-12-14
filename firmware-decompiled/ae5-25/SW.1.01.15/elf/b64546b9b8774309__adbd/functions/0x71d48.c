// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040e9c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071d48
// 地址：0x71d48
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00071d48(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_10;
  int *local_c;

  local_c = *(int **)(param_1 + 0x20);
  if (param_3 < *(int *)(*local_c + 8)) {
    local_10 = 0;
  }
  else {
    iVar1 = FUN_00040e9c(local_c,param_2,&local_10);
    if (iVar1 < 1) {
      local_10 = 0xffffffff;
    }
  }
  return local_10;
}
