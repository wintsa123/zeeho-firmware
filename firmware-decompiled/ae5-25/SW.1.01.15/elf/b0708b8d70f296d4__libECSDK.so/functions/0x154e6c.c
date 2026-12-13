// 功能：功能未能确认；可见对 LocateOptRR、GetLargeResourceRecord 的调用。
// 名称：GetLLQOptData
// 地址：0x154e6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GetLLQOptData(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = LocateOptRR(param_2,param_3,0x16);
  if (iVar1 != 0) {
    iVar1 = GetLargeResourceRecord(param_1,param_2,iVar1,param_3,0,0x80,param_1 + 0x7c5c);
    if ((iVar1 != 0) && (*(char *)(param_1 + 0x7c60) != -0x10)) {
      return *(int *)(param_1 + 0x7c80) + 4;
    }
  }
  return 0;
}
