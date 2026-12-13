// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：sg_mmap
// 地址：0xc05a50e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_mmap(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if ((param_2 == (int *)0x0 || param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x78), iVar2 == 0)) {
    uVar3 = 0xfffffffa;
  }
  else {
    iVar4 = *param_2;
    iVar1 = param_2[1];
    if (param_2[0x13] == 0) {
      mutex_lock(iVar2 + 0x14);
      if (*(uint *)(iVar2 + 0x30) < (uint)(iVar1 - iVar4)) {
        uVar3 = 0xfffffff4;
      }
      else {
        *(undefined1 *)(iVar2 + 0xe50) = 1;
        param_2[0x15] = iVar2;
        param_2[0x12] = (int)&DAT_c06ef5a4;
        param_2[10] = param_2[10] | 0x4044000;
        uVar3 = 0;
      }
      mutex_unlock(iVar2 + 0x14);
    }
    else {
      uVar3 = 0xffffffea;
    }
  }
  return uVar3;
}
