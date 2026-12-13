// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00080c64
// 地址：0x80c64
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080c64(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = "r";
  if ((param_1 & 1) != 0) {
    pcVar2 = "w";
  }
  iVar1 = FUN_0008a3e4(param_1 >> 1,pcVar2,param_3,"w",param_4);
  if (iVar1 == 0) {
    FUN_00080c24();
  }
  return;
}
