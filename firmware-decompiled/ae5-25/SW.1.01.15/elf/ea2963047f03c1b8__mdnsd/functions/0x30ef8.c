// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_00030ef8
// 地址：0x30ef8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00030ef8(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = *param_1;
  if (iVar1 != *param_2) {
    return false;
  }
  if (iVar1 == 4) {
    return param_1[1] == param_2[1];
  }
  if (iVar1 != 6) {
    return iVar1 == 0;
  }
  if (((param_1[1] == param_2[1]) && (param_1[2] == param_2[2])) && (param_1[3] == param_2[3])) {
    bVar2 = param_1[4] == param_2[4];
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
