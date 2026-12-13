// 功能：功能未能确认；函数体调用了 FUN_0009ea0c、FUN_0009c2f6。
// 名称：FUN_00091294
// 地址：0x91294
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00091294(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_70 [16];
  uint local_60;

  iVar1 = FUN_0009ea0c(param_1,1);
  if ((iVar1 == 0) && (iVar1 = FUN_0009c2f6(param_1,auStack_70), iVar1 == 0)) {
    bVar2 = (local_60 & 0xf000) == 0x8000;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
