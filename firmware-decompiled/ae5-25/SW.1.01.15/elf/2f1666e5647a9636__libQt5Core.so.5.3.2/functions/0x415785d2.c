// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dup2、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_415785d2
// 地址：0x415785d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415785d2(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  do {
    iVar1 = dup2(param_1,param_2);
    if (iVar1 != -1) {
      return 0;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return 0xffffffff;
}
