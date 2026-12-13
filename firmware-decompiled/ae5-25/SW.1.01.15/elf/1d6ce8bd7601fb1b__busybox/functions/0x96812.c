// 功能：功能未能确认；函数体调用了 FUN_0009ea28、FUN_0009ee90。
// 名称：FUN_00096812
// 地址：0x96812
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00096812(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined4 uStack_c;

  uStack_c = param_2;
  FUN_0009ea28();
  iVar1 = FUN_0009ee90(0,(int)&uStack_c + 3,1,extraout_r3,param_1);
  FUN_0009ea28(0);
  if (iVar1 == 1) {
    uStack_c = uStack_c >> 0x18;
  }
  else {
    uStack_c = 0xffffffff;
  }
  return uStack_c;
}
