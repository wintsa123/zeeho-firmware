// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_00083fc4
// 地址：0x83fc4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00083fc4(char *param_1,char *param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (param_3 != 0) {
      uVar2 = 1;
      *param_4 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
