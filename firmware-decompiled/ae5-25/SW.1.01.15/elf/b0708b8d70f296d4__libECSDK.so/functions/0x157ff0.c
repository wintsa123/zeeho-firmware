// 功能：功能未能确认；可见对 GetHeadPtr 的调用。
// 名称：OffsetAddToHead
// 地址：0x157ff0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OffsetAddToHead(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = GetHeadPtr();
  if (iVar1 != 0) {
    iVar1 = iVar1 - param_2;
  }
  *(int *)(param_2 + param_1[2]) = iVar1;
  if (param_1[1] == 0) {
    param_1[1] = param_2 - (int)param_1;
  }
  *param_1 = param_2 - (int)param_1;
  return;
}
