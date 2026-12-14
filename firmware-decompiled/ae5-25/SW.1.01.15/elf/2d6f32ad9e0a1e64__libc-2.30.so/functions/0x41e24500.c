// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、poll、read，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41e24500
// 地址：0x41e24500
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ssize_t FUN_41e24500(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  ssize_t sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  pollfd local_28;

  if (param_3 == 0) {
    return 0;
  }
  iVar4 = param_1[3];
  iVar3 = param_1[2];
  local_28.fd = *param_1;
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_28.events = 1;
  while (iVar1 = poll(&local_28,1,iVar3 * 1000 + iVar4 / 1000), iVar1 == -1) {
    if (*(int *)((undefined *)0x8 + iVar5) != 4) {
      param_1[10] = *(int *)((undefined *)0x8 + iVar5);
      param_1[9] = 4;
      return -1;
    }
  }
  if (iVar1 == 0) {
    param_1[9] = 5;
    return -1;
  }
  sVar2 = read(*param_1,param_2,param_3);
  if (sVar2 == -1) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    param_1[9] = 4;
    param_1[10] = *(int *)((undefined *)0x8 + iVar3);
    return -1;
  }
  if (sVar2 == 0) {
    param_1[10] = 0x68;
    param_1[9] = 4;
    return -1;
  }
  return sVar2;
}
