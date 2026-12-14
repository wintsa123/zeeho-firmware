// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020d18、FUN_00024d38，使用字符串 "localhost"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000441bc
// 地址：0x441bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000441bc(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  char acStack_414 [1032];

  pcVar1 = (char *)(param_2 + 1);
  if (*(char *)(param_2 + 1) == '\0') {
    pcVar1 = acStack_414;
    iVar2 = FUN_00020d18(pcVar1,0x401);
    if (iVar2 != 0) {
      pcVar1 = "localhost";
    }
  }
  FUN_00024d38(pcVar1,0,param_1 + 0x2a8,0,3);
  return;
}
