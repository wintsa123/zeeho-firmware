// 功能：功能未能确认；可见对 LocateAuthorities、skipResourceRecord 的调用。
// 名称：LocateAdditionals
// 地址：0x153bc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void LocateAdditionals(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = LocateAuthorities();
  if (*(short *)(param_1 + 8) != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      uVar1 = skipResourceRecord(param_1,uVar1,param_2);
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return;
}
