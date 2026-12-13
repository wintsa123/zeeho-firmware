// 功能：功能未能确认；可见调用方 aacDecoder_Close。
// 名称：FUN_00084f20
// 地址：0x84f20
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00084f20(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *param_1;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xe64) != 0) {
      FUN_0007eef4(iVar3 + 0xe64);
    }
    piVar2 = (int *)(iVar3 + -4);
    iVar1 = 0;
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 != 0) {
        FUN_00082e9c(iVar3,iVar1);
      }
      iVar1 = iVar1 + 1;
    } while (piVar2 != (int *)(iVar3 + 0x1c));
    FUN_00081ae0(param_1);
  }
  return 0;
}
