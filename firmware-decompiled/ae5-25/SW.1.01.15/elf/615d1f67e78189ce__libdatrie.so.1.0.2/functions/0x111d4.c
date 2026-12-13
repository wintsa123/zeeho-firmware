// 功能：功能未能确认；可见返回表达式 iVar2 == iVar3。
// 名称：FUN_000111d4
// 地址：0x111d4
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

bool FUN_000111d4(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_00010e08(param_1,*param_2);
  iVar2 = FUN_00010e18(param_1,param_3 + iVar1);
  iVar3 = *param_2;
  if (iVar2 == iVar3) {
    *param_2 = param_3 + iVar1;
  }
  return iVar2 == iVar3;
}
