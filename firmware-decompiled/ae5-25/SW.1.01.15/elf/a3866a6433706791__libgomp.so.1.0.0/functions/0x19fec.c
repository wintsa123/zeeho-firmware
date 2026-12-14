// 功能：实现 omp_set_num_threads：设置、写入或发送数据；调用 coprocessor_movefromRt、FUN_00025344，根据条件分支处理，读写参数对象字段。
// 名称：omp_set_num_threads
// 地址：0x19fec
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void omp_set_num_threads(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar2 + 0x30) == 0) {
    piVar1 = (int *)FUN_00025344();
    if (param_1 < 1) {
      param_1 = 1;
    }
    *piVar1 = param_1;
    return;
  }
  if (param_1 < 1) {
    param_1 = 1;
  }
  *(int *)(*(int *)(iVar2 + 0x30) + 0x48) = param_1;
  return;
}
