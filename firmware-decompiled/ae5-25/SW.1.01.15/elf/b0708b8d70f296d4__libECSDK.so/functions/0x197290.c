// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_00197290
// 地址：0x197290
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00197290(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != (undefined4 *)0x0) {
    if (param_1[0x10] != 0) {
      iVar2 = param_1[0x6a];
      if ((iVar2 != param_2) || (iVar2 = 0, *(char *)((int)param_1 + 0x1b5) == '\0')) {
        FUN_001989fc(*param_1,param_2,param_3,iVar2,param_4);
        FUN_0019a704(*param_1,1);
        uVar1 = (*(code *)param_1[0x10])(param_1[0x11],param_2);
        FUN_0019a704(*param_1,0);
        return uVar1;
      }
      *(undefined1 *)((int)param_1 + 0x1b5) = 0;
    }
    FUN_001989fc(*param_1,param_2,param_3,0,param_4);
  }
  close(param_2);
  return 0;
}
