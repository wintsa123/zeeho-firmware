// 功能：功能未能确认；函数体调用了 FUN_00051322、FUN_00051842。
// 名称：FUN_0005088e
// 地址：0x5088e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005088e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4c;
  undefined1 auStack_48 [64];

  iVar1 = FUN_00051322(param_1,0x34);
  if ((iVar1 == 0) && (iVar1 = FUN_00051842(param_1,0), iVar1 == 0)) {
    FUN_00020326(0x21,0x88,0x41,"pk7_doit.c",0x2a0);
    uVar2 = 0;
  }
  else {
    FUN_00040e9c(param_2,auStack_48,&local_4c);
    iVar1 = FUN_00051892(param_1,auStack_48,local_4c);
    if (iVar1 == 0) {
      FUN_00020326(0x21,0x88,0x41,"pk7_doit.c",0x2aa);
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_00050d22(param_1);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
