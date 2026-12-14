// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415736dc、symlink、FUN_414d7bbc、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415773be
// 地址：0x415773be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415773be(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  char *__from;
  int local_20;
  int local_1c;

  local_20 = param_1;
  local_1c = param_2;
  FUN_415736dc(&local_20,param_1);
  __from = (char *)(*(int *)(local_20 + 0xc) + local_20);
  FUN_415736dc(&local_1c,param_2);
  iVar1 = symlink(__from,(char *)(*(int *)(local_1c + 0xc) + local_1c));
  FUN_414d7bbc(&local_1c);
  FUN_414d7bbc(&local_20);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    *param_3 = *piVar2;
    param_3[1] = 1;
  }
  return iVar1 == 0;
}
