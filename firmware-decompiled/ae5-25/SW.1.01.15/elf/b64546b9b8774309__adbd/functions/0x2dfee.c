// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002deae、FUN_0002de4a、FUN_0002a054、FUN_0002e0aa，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002dfee
// 地址：0x2dfee
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0002dfee(int param_1,int param_2)

{
  int iVar1;
  int *local_c;

  local_c = (int *)0x0;
  if (*(int *)(param_1 + 8) < param_2) {
    iVar1 = FUN_0002deae(param_1,param_2);
    if (iVar1 != 0) {
      local_c = (int *)FUN_0002de4a();
      if (local_c == (int *)0x0) {
        FUN_0002a054(iVar1);
      }
      else {
        local_c[1] = *(int *)(param_1 + 4);
        local_c[2] = param_2;
        local_c[3] = *(int *)(param_1 + 0xc);
        *local_c = iVar1;
      }
    }
  }
  else {
    local_c = (int *)FUN_0002e0aa(param_1);
  }
  return local_c;
}
