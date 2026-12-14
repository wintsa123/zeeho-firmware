// 功能：实现 OffsetReplaceElem：处理相关业务逻辑；调用 GetHeadPtr、GetOffsetLink、GetTailPtr，操作全局量 LAB_001580fa、LAB_001580d4，根据条件分支处理，包含循环遍历。
// 名称：OffsetReplaceElem
// 地址：0x158084
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 OffsetReplaceElem(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 == 0 || param_2 == 0) {
    return 0;
  }
  iVar1 = GetHeadPtr();
  if (iVar1 != 0) {
    if (param_2 == iVar1) {
      iVar1 = GetOffsetLink(param_1,param_2);
      if (iVar1 != 0) {
        iVar1 = iVar1 - param_3;
      }
      *(int *)(param_3 + param_1[2]) = iVar1;
LAB_001580fa:
      *param_1 = param_3 - (int)param_1;
LAB_001580d4:
      iVar1 = GetTailPtr(param_1);
      if (param_2 == iVar1) {
        param_1[1] = param_3 - (int)param_1;
        return 1;
      }
      return 1;
    }
    while (iVar2 = GetOffsetLink(param_1,iVar1), iVar2 != 0) {
      if (param_2 == iVar2) {
        iVar2 = GetOffsetLink(param_1,param_2);
        if (iVar2 != 0) {
          iVar2 = iVar2 - param_3;
        }
        *(int *)(param_3 + param_1[2]) = iVar2;
        if (iVar1 == 0) goto LAB_001580fa;
        *(int *)(iVar1 + param_1[2]) = param_3 - iVar1;
        goto LAB_001580d4;
      }
      iVar1 = iVar2;
    }
  }
  return 0;
}
