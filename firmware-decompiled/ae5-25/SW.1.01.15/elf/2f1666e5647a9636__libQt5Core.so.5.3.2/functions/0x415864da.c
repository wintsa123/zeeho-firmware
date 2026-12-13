// 功能：功能未能确认；函数体调用了 FUN_41584f3c、FUN_415864da。
// 名称：FUN_415864da
// 地址：0x415864da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415864da(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((int)(param_2 - param_1) < 0x39) {
    FUN_41584f3c();
    return;
  }
  iVar1 = (int)(param_2 - param_1) >> 3;
  iVar2 = param_1 + iVar1 * 4;
  uVar3 = param_2;
  FUN_415864da(param_1,iVar2,0,param_4,param_1,param_2);
  FUN_415864da(iVar2,param_2,0);
  FUN_41586210(param_1,iVar2,param_2,(iVar1 << 2) >> 2,(int)(param_2 - iVar2) >> 2,
               uVar3 & 0xffffff00);
  return;
}
