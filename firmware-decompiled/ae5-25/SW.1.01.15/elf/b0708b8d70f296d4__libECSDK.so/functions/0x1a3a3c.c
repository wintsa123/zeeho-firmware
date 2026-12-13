// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 0xa90 处的操作。
// 名称：FUN_001a3a3c
// 地址：0x1a3a3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a3a3c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_1;
  *(undefined4 *)(iVar4 + 0xa90) = 0;
  iVar1 = FUN_001a3234();
  if (iVar1 == 0) {
    iVar2 = *(int *)(iVar4 + 0xac4) << 0x1b;
    if ((-1 < iVar2) && (iVar3 = (uint)*(byte *)(iVar4 + 0xbb4) << 0x1f, -1 < iVar3)) {
      FUN_001966ec(*(undefined4 *)(iVar4 + 0x568),"\n",iVar2,iVar3,param_4);
    }
    *(undefined4 *)(iVar4 + 0xbb0) = 0;
  }
  return iVar1;
}
