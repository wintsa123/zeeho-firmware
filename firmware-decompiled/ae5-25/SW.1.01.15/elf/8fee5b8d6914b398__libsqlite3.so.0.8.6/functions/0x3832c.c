// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000355e4，使用字符串 "too many terms in compound SELECT"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003832c
// 地址：0x3832c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003832c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    iVar1 = param_2;
    iVar4 = 0;
    do {
      iVar2 = iVar1;
      iVar3 = iVar3 + 1;
      *(int *)(iVar2 + 0x34) = iVar4;
      *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 0x100;
      iVar1 = *(int *)(iVar2 + 0x30);
      iVar4 = iVar2;
    } while (*(int *)(iVar2 + 0x30) != 0);
  }
  if ((*(int *)(param_2 + 8) << 0x15 < 0) ||
     (*(int *)(*param_1 + 0x70) < 1 || iVar3 <= *(int *)(*param_1 + 0x70))) {
    return;
  }
  FUN_000355e4(param_1,"too many terms in compound SELECT");
  return;
}
