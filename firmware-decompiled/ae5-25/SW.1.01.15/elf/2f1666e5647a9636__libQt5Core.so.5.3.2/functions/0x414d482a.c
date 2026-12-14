// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d55a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d482a
// 地址：0x414d482a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d482a(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int local_c;
  undefined4 uStack_8;

  if (*(char *)(*(int *)(param_2 + 4) + 0x5b) == '\0') {
    cVar1 = *(char *)(*(int *)(param_2 + 4) + 0x5a);
    if (cVar1 == '\0') {
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    }
    else {
      local_c = param_2;
      uStack_8 = param_3;
      FUN_414d55a8(param_1 + 0x2c,&local_c,0,cVar1,param_1);
    }
  }
  return;
}
