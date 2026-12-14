// 功能：内部函数：作为内部辅助例程执行数据处理；调用 poll、coprocessor_movefromRt、gettimeofday，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41e29968
// 地址：0x41e29968
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e29968(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  pollfd local_30;
  timeval local_28;

  local_30.events = 0x19;
  local_30.fd = param_1;
  iVar1 = poll(&local_30,1,param_2);
  if ((iVar1 == -1) &&
     (iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
     *(int *)((undefined *)0x8 + iVar4) == 4)) {
    gettimeofday(&local_28,(__timezone_ptr_t)0x0);
    iVar3 = local_28.tv_usec + 500;
    iVar2 = local_28.tv_sec * 1000 + param_2;
    while ((iVar1 = poll(&local_30,1,param_2), iVar1 == -1 &&
           (*(int *)((undefined *)0x8 + iVar4) == 4))) {
      gettimeofday(&local_28,(__timezone_ptr_t)0x0);
      param_2 = (iVar2 + iVar3 / 1000) - (local_28.tv_sec * 1000 + (local_28.tv_usec + 500) / 1000);
    }
  }
  return iVar1;
}
