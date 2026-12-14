// 功能：内部函数：作为内部辅助例程执行数据处理；调用 time、srand、rand、FUN_00013d5c，使用字符串 "xml=http://www.w3.org/XML/1998/namespace"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016ea0
// 地址：0x16ea0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00016ea0(int param_1)

{
  char cVar1;
  uint __seed;
  int iVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 0x1f0) == 0) {
    __seed = time((time_t *)0x0);
    if (__seed == 0xffffffff) {
      __seed = 0;
    }
    srand(__seed);
    iVar2 = rand();
    cVar1 = *(char *)(param_1 + 0xec);
    *(int *)(param_1 + 0x1f0) = iVar2;
  }
  else {
    cVar1 = *(char *)(param_1 + 0xec);
  }
  if (cVar1 == '\0') {
    return 1;
  }
  uVar3 = FUN_00013d5c(param_1,"xml=http://www.w3.org/XML/1998/namespace");
  return uVar3;
}
