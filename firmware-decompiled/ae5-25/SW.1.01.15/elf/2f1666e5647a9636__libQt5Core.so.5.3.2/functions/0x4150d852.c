// 功能：功能未能确认；函数体调用了 FUN_414fd518、FUN_414fdd9a。
// 名称：toIntegral_helper
// 地址：0x4150d852
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toIntegral_helper(QChar const*, unsigned int, bool*, int) */

void QString::toIntegral_helper(QChar *param_1,uint param_2,bool *param_3,int param_4)

{
  undefined4 uVar1;
  bool *pbVar2;

  pbVar2 = param_3;
  uVar1 = FUN_414fd518();
  FUN_414fdd9a(uVar1,param_1,param_2,param_4,param_3,0,pbVar2);
  return;
}
