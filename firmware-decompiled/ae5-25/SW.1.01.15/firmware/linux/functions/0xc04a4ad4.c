// 功能：功能未能确认；可见对 __close_fd、expand_files 的调用。
// 名称：replace_fd
// 地址：0xc04a4ad4
// 组件：Linux
// 反编译器：Ghidra 12.2

int replace_fd(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_98 [128];

  iVar1 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  uVar2 = *(undefined4 *)(iVar1 + 0x330);
  if (param_2 == 0) {
    iVar1 = __close_fd(uVar2,param_1);
    return iVar1;
  }
  if (param_1 < *(uint *)(*(int *)(iVar1 + 0x338) + 0x218)) {
    iVar1 = expand_files(uVar2,param_1);
    if (-1 < iVar1) {
      iVar1 = do_dup2(uVar2,param_2,param_1,param_3);
      return iVar1;
    }
  }
  else {
    iVar1 = -9;
  }
  return iVar1;
}
