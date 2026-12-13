// 功能：功能未能确认；检查 param_2 与掩码 0xf 按位与的结果是否为零。
// 名称：FUN_00094ed0
// 地址：0x94ed0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00094ed0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  if (param_1[5] == 0) {
    iVar3 = param_1[1] + (param_2 + 0xf & 0xfffffff0) * -4;
    if ((param_2 & 0xf) == 0) {
      iVar1 = param_1[2];
      param_1[2] = iVar1 + 0x40;
      iVar2 = FUN_00097564(iVar2,iVar1 + 0x41);
      *param_1 = iVar2;
      FUN_0008b2f8(param_2 * 4 + 0x40 + iVar2,iVar2 + param_2 * 4,iVar3);
      param_1[1] = param_1[1] + 0x40;
    }
  }
  else {
    param_1[5] = 0;
    iVar3 = param_1[1] + (param_2 + 0x10 & 0xfffffff0) * -4;
  }
  param_1[4] = 0;
  *(int *)(iVar2 + param_2 * 4) = iVar3;
  return param_2 + 1;
}
