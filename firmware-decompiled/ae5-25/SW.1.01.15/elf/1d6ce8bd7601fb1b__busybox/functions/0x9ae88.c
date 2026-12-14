// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0009ae88
// 地址：0x9ae88
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ae88(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = 0;
  do {
    if (param_1 <= iVar1) {
      return 0;
    }
    iVar2 = *(int *)(param_3 + iVar1 * 4);
    iVar3 = *(int *)(param_4 + iVar1 * 4);
    if (*(int *)(param_2 + iVar1 * 4) == 0) {
      if (iVar2 < iVar3) {
        return 1;
      }
      if (iVar3 < iVar2) {
        return 0;
      }
    }
    else {
      if (iVar3 < iVar2) {
        return 1;
      }
      if (iVar2 < iVar3) {
        return 0;
      }
    }
    iVar1 = iVar1 + 1;
  } while( true );
}
