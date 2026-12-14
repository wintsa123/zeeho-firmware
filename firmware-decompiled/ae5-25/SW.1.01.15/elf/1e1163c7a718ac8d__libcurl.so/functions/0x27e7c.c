// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027c78、FUN_0003cdc0，使用字符串 "TYPE %c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027e7c
// 地址：0x27e7c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00027e7c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;

  if (param_3 == 0) {
    cVar2 = 'I';
  }
  else {
    cVar2 = 'A';
  }
  if (*(char *)(param_2 + 0x2ac) == cVar2) {
    *(char *)(*(int *)(param_1 + 0xc) + 0x2de) = (char)param_4;
    FUN_00027c78(param_1,200,param_4,param_4);
    return;
  }
  iVar1 = FUN_0003cdc0(param_1,param_2 + 0x248,"TYPE %c",cVar2);
  if (iVar1 == 0) {
    *(char *)(*(int *)(param_1 + 0xc) + 0x2de) = (char)param_4;
    *(char *)(param_2 + 0x2ac) = cVar2;
  }
  return;
}
