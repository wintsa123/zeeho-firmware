// 功能：功能未能确认；可见对 LocateAnswers、skipResourceRecord 的调用。
// 名称：LocateAuthorities
// 地址：0x153b90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int LocateAuthorities(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = LocateAnswers();
  if (*(short *)(param_1 + 6) != 0) {
    iVar2 = 0;
    do {
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      iVar1 = skipResourceRecord(param_1,iVar1,param_2);
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 6));
  }
  return iVar1;
}
