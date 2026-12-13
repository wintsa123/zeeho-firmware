// 功能：功能未能确认；可见对 do_sendfile、__get_user_4 的调用。
// 名称：sys_sendfile
// 地址：0xc049356c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_sendfile(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_r12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;

  if (param_3 == 0) {
    uStack_30 = 0;
    uStack_2c = 0;
    uVar2 = do_sendfile();
    return uVar2;
  }
  iVar1 = __get_user_4(param_3,*(int *)(((uint)&uStack_30 & 0xffffe000) + 8) + -1);
  if (iVar1 == 0) {
    uStack_30 = 0x7fffffff;
    uStack_2c = 0;
    iStack_24 = extraout_r2 >> 0x1f;
    iStack_28 = extraout_r2;
    uVar2 = do_sendfile(extraout_r12,param_2,&iStack_28);
    iVar1 = __put_user_4(param_3,*(int *)(((uint)&uStack_30 & 0xffffe000) + 8) + -1,iStack_28,uVar2)
    ;
    if (iVar1 == 0) {
      return extraout_r3;
    }
  }
  return 0xfffffff2;
}
