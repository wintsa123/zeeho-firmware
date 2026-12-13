// 功能：功能未能确认；可见对 get_pipe_info、import_iovec 的调用。
// 名称：vmsplice_to_user
// 地址：0xc04ad35c
// 组件：Linux
// 反编译器：Ghidra 12.2

int vmsplice_to_user(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puStack_9c;
  undefined1 auStack_98 [8];
  int iStack_90;
  int aiStack_80 [3];
  undefined1 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_58 [68];

  puStack_9c = auStack_58;
  iVar1 = get_pipe_info();
  if (iVar1 == 0) {
    iVar2 = -9;
  }
  else {
    iVar2 = import_iovec(0,param_2,param_3,8,&puStack_9c,auStack_98);
    if (-1 < iVar2) {
      aiStack_80[0] = iStack_90;
      aiStack_80[1] = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      aiStack_80[2] = param_4;
      puStack_74 = auStack_98;
      if (iStack_90 != 0) {
        pipe_lock(iVar1);
        iVar2 = __splice_from_pipe(iVar1,aiStack_80,0xc04ad15d);
        pipe_unlock(iVar1);
      }
      kfree(puStack_9c);
    }
  }
  return iVar2;
}
