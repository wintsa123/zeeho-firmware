// 功能：功能未能确认；可见对 av_reallocp、memcpy 的调用。
// 名称：FUN_0007fc98
// 地址：0x7fc98
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

size_t FUN_0007fc98(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(iVar3 + 0x154);
  if (*(int *)(iVar3 + 0x158) < (int)(iVar1 + param_3)) {
    *(size_t *)(iVar3 + 0x158) = (iVar1 + param_3) * 2;
    sVar2 = av_reallocp(iVar3 + 0x150);
    if ((int)sVar2 < 0) {
      *(undefined4 *)(iVar3 + 0x154) = 0;
      *(undefined4 *)(iVar3 + 0x158) = 0;
      return sVar2;
    }
    iVar1 = *(int *)(iVar3 + 0x154);
  }
  memcpy((void *)(iVar1 + *(int *)(iVar3 + 0x150)),param_2,param_3);
  *(size_t *)(iVar3 + 0x154) = *(int *)(iVar3 + 0x154) + param_3;
  return param_3;
}
