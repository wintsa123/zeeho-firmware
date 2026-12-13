// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_41573b52
// 地址：0x41573b52
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41573b52(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined1 auStack_78 [108];

  param_2[1] = param_2[1] & 0xc8598f88;
  *param_2 = *param_2 | 0x37a67077;
  iVar1 = FUN_415dc814(param_1,auStack_78);
  if (iVar1 == 0) {
    FUN_41573a96(param_2,auStack_78);
  }
  return iVar1 == 0;
}
