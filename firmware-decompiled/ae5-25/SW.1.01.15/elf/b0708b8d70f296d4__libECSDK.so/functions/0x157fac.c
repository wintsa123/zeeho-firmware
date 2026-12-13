// 功能：功能未能确认。
// 名称：GetOffsetLink
// 地址：0x157fac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GetOffsetLink(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + *(int *)(param_1 + 8));
  if (iVar1 != 0) {
    iVar1 = iVar1 + param_2;
  }
  return iVar1;
}
