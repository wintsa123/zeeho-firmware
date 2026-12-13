// 功能：功能未能确认；可见对 capable、kstrtoul_from_user 的调用。
// 名称：sg_proc_write_dressz
// 地址：0xc05a5cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sg_proc_write_dressz(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *extraout_r3;
  char *pcVar2;
  uint auStack_14 [2];

  auStack_14[0] = 0xffffffff;
  iVar1 = capable(0x15);
  if ((iVar1 == 0) || (iVar1 = capable(0x11), iVar1 == 0)) {
    iVar1 = -0xd;
  }
  else {
    iVar1 = kstrtoul_from_user(param_2,param_3,0,auStack_14);
    if (iVar1 == 0) {
      if (auStack_14[0] < 0x100001) {
        pcVar2 = "scsi/sg";
      }
      else {
        param_3 = -0x22;
        pcVar2 = extraout_r3;
      }
      iVar1 = param_3;
      if (auStack_14[0] < 0x100001) {
        *(uint *)(pcVar2 + 0x1c) = auStack_14[0];
      }
    }
  }
  return iVar1;
}
