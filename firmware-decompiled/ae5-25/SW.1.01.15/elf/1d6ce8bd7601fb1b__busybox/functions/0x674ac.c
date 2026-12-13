// 功能：功能未能确认；函数体调用了 FUN_0008b934、FUN_000903a4。
// 名称：FUN_000674ac
// 地址：0x674ac
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000674ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = FUN_0008b934();
  uVar2 = 0xbf6;
  if (uVar1 < 0xbf7) {
    uVar2 = uVar1;
  }
  iVar3 = DAT_000d9a80 + 0x70;
  FUN_000903a4(iVar3,param_1,uVar2,
               "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/=",param_4);
  return iVar3;
}
