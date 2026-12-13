// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：xmlRegExecErrInfo
// 地址：0x732d2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlRegExecErrInfo(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 != (int *)0x0) {
    iVar2 = 0;
    if (*param_1 != 0) {
      iVar2 = param_1[0x14];
    }
    *param_2 = iVar2;
  }
  uVar1 = FUN_0007099c(param_1,1);
  return uVar1;
}
