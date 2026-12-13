// 功能：功能未能确认；函数体调用了 FUN_0019e67c、FUN_0019e524。
// 名称：FUN_00195270
// 地址：0x195270
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00195270(int param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_2180 [360];
  undefined1 auStack_2018 [8192];

  FUN_0019e67c(auStack_2180,0);
  FUN_0019e524(auStack_2180);
  if (((param_1 == 0) || (iVar1 = FUN_001949d0(0,auStack_2180,param_1), iVar1 == 0)) &&
     (iVar1 = FUN_0019ee60(auStack_2180,"multipart/form-data",0,1), iVar1 == 0)) {
    do {
      iVar2 = FUN_0019ec78(auStack_2018,1,0x2000,auStack_2180);
      iVar1 = 0;
      if (iVar2 == 0) goto LAB_001952dc;
    } while ((iVar2 + 0xf0000000U < 2) ||
            (iVar1 = (*param_3)(param_2,auStack_2018,iVar2), iVar1 == iVar2));
    iVar1 = 0x1a;
  }
LAB_001952dc:
  FUN_0019e524(auStack_2180);
  return iVar1;
}
