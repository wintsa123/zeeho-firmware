// 功能：功能未能确认；函数体调用了 FUN_0005fe5c。
// 名称：FUN_00095b24
// 地址：0x95b24
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00095b24(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte *pbVar2;

  if ((*param_1 - 1 < 2) &&
     (pbVar2 = (byte *)FUN_0005fe5c(param_1,0x35,param_3,*param_1 - 1,param_4),
     pbVar2 != (byte *)0x0)) {
    uVar1 = (uint)*pbVar2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
