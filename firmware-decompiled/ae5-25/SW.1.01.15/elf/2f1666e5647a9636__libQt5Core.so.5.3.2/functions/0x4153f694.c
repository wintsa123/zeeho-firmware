// 功能：功能未能确认；检查条件 param_1[8] == 0。
// 名称：FUN_4153f694
// 地址：0x4153f694
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4153f694(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_c;

  local_c = param_2;
  if (param_1[8] == 0) {
    iVar1 = FUN_415492c2(*param_1 * 0x18,&local_c,param_3,*param_1,param_1);
    param_1[8] = iVar1;
    if (local_c != 0) {
      return local_c;
    }
  }
  memset((void *)param_1[8],0,param_1[1] * 0x18);
  return 0;
}
