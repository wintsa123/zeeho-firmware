// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076ad0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00076a60
// 地址：0x76a60
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00076a60(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  iVar3 = 0;
  if (param_3 != 0 && param_4 != 0) {
    iVar2 = 0;
    iVar3 = 0;
    iVar4 = param_4;
    do {
      while (iVar1 = FUN_00076ad0(param_1,param_2,param_3,param_4,iVar4), iVar1 != 0) {
        if (iVar3 != 0) {
          *(int *)(iVar2 + 0x18) = iVar1;
          *(int *)(iVar1 + 0x1c) = iVar2;
          iVar2 = iVar1;
          break;
        }
        param_4 = *(int *)(param_4 + 0x18);
        iVar2 = iVar1;
        iVar3 = iVar1;
        if (param_4 == 0) {
          return iVar1;
        }
      }
      param_4 = *(int *)(param_4 + 0x18);
    } while (param_4 != 0);
  }
  return iVar3;
}
