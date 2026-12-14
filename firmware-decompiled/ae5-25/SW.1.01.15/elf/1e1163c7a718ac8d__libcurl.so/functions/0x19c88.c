// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019c0c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019c88
// 地址：0x19c88
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00019c88(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  *param_4 = 0x51;
  do {
    iVar1 = FUN_00019c0c(param_1,0,param_2,param_3,param_4);
    if (iVar1 < 0) {
      if ((iVar3 == 0) || (*param_4 != 0x51)) {
        return -1;
      }
      *param_4 = 0;
      return iVar3;
    }
    if (iVar1 == 0) {
      *param_4 = 0;
      return iVar3;
    }
    iVar2 = *(int *)(param_1 + 4);
    iVar3 = iVar3 + iVar1;
  } while ((iVar2 == 0) || (*(uint *)(iVar2 + 4) <= *(uint *)(iVar2 + 0xc)));
  return iVar3;
}
