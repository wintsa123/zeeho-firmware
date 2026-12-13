// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_001b1b78
// 地址：0x1b1b78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b1b78(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = param_1[1];
  iVar2 = param_3 + 1;
  if (iVar1 == 0) {
    param_1[2] = iVar2;
    iVar1 = (*DAT_003624dc)(iVar2);
    param_1[1] = iVar1;
    if (iVar1 == 0) {
      return 5;
    }
  }
  else {
    uVar3 = iVar2 + param_1[2];
    if ((uint)param_1[2] < uVar3) {
      param_1[2] = uVar3;
      iVar1 = (*DAT_003624e4)();
      if (iVar1 == 0) {
        (*DAT_003624e0)(param_1[1]);
        return 5;
      }
      param_1[1] = iVar1;
    }
  }
  memcpy((void *)(iVar1 + *param_1),param_2,param_3);
  iVar1 = *param_1;
  *param_1 = param_3 + iVar1;
  *(undefined1 *)(param_1[1] + param_3 + iVar1) = 0;
  return 0;
}
