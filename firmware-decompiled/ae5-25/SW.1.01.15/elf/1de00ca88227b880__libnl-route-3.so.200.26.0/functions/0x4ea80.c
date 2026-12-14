// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、FUN_0004ea3c、fileno、isatty，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ea80
// 地址：0x4ea80
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004ea80(undefined4 *param_1,FILE *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  piVar1 = __errno_location();
  iVar4 = *piVar1;
  FUN_0004ea3c(param_1,param_3);
  iVar2 = *(int *)(param_3 + 0x14);
  *param_1 = param_2;
  param_1[10] = 1;
  if ((iVar2 == 0) || (param_1 != *(undefined4 **)(iVar2 + *(int *)(param_3 + 0xc) * 4))) {
    param_1[8] = 1;
    param_1[9] = 0;
  }
  uVar3 = 0;
  if (param_2 != (FILE *)0x0) {
    iVar2 = fileno(param_2);
    iVar2 = isatty(iVar2);
    if (iVar2 < 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  param_1[6] = uVar3;
  *piVar1 = iVar4;
  return;
}
