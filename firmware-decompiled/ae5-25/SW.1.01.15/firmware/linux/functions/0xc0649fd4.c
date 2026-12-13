// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：nf_log_register
// 地址：0xc0649fd4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_log_register(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 < 0xd) {
    mutex_lock(&DAT_c082fadc);
    if (param_1 == 0) {
      iVar1 = *(int *)(param_2 + 4) * 4;
      piVar2 = (int *)(&DAT_c08019a8 + iVar1);
      do {
        iVar3 = *piVar2;
        piVar2 = piVar2 + 2;
        if (iVar3 != 0) goto LAB_c064a046;
        iVar3 = 0;
      } while ((int *)(&DAT_c0801a10 + iVar1) != piVar2);
      do {
        iVar1 = *(int *)(param_2 + 4) + iVar3;
        iVar3 = iVar3 + 2;
        *(int *)(&DAT_c08019a8 + iVar1 * 4) = param_2;
      } while (iVar3 != 0x1a);
      uVar4 = 0;
    }
    else if (*(int *)(&DAT_c08019a8 + (*(int *)(param_2 + 4) + param_1 * 2) * 4) == 0) {
      *(int *)(&DAT_c08019a8 + (param_1 * 2 + *(int *)(param_2 + 4)) * 4) = param_2;
      uVar4 = 0;
    }
    else {
LAB_c064a046:
      uVar4 = 0xffffffef;
    }
    mutex_unlock(&DAT_c082fadc);
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
