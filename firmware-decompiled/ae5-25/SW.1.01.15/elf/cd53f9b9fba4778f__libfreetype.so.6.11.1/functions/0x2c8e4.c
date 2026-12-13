// 功能：功能未能确认；可见返回表达式 iVar2 >> 0x10。
// 名称：FUN_0002c8e4
// 地址：0x2c8e4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002c8e4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)*param_1;
  if (*pcVar1 == '\x1e') {
    iVar2 = FUN_0002c088(pcVar1,param_1[1],0);
    return iVar2 >> 0x10;
  }
  iVar2 = FUN_0002c7cc(pcVar1,param_1[1],param_1,param_4);
  return iVar2;
}
