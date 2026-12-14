// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074bf4，根据条件分支处理，返回处理结果。
// 名称：FUN_00073ec4
// 地址：0x73ec4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00073ec4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1b4 [136];
  char *local_12c;

  if ((param_1 == 0) || (iVar1 = FUN_00074bf4(param_1,auStack_1b4), iVar1 < 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
    if ((local_12c != (char *)0x0) && (iVar1 = 0, *local_12c != '\0')) {
      iVar1 = 1;
    }
    if ((param_2 == 0) || (iVar2 = FUN_00074bf4(param_2,auStack_1b4), iVar2 < 0)) {
      iVar1 = -1;
    }
    else if ((local_12c == (char *)0x0) || (*local_12c == '\0')) {
      iVar1 = -iVar1;
    }
    else {
      iVar1 = 1 - iVar1;
    }
  }
  return iVar1;
}
