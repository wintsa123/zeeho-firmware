// 功能：功能未能确认；可见对 CARRY4、QNonContiguousByteDevice::readProgress 的调用。
// 名称：FUN_41559fd0
// 地址：0x41559fd0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41559fd0(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;

  iVar1 = param_1[6] + param_3;
  iVar2 = param_1[7] + param_4 + (uint)CARRY4(param_1[6],param_3);
  param_1[6] = iVar1;
  param_1[7] = iVar2;
  (**(code **)(*param_1 + 0x40))();
  QNonContiguousByteDevice::readProgress(CONCAT44(extraout_r1,param_1),CONCAT44(iVar2,iVar1));
  return 1;
}
