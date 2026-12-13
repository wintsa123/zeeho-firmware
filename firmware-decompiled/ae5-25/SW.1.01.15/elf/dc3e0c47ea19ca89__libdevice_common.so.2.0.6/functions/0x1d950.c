// 功能：功能未能确认；可见对 strzcmp16 的调用。
// 名称：FUN_0001d950
// 地址：0x1d950
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

bool FUN_0001d950(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(param_1 + -0xc);
  }
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(param_2 + -0xc);
  }
  iVar1 = strzcmp16(param_1,(uVar2 >> 1) - 1,param_2,(uVar3 >> 1) - 1,param_4);
  return iVar1 == 0;
}
