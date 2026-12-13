// 功能：功能未能确认；可见对 CARRY4、__fdget_pos 的调用。
// 名称：sys_getdents64
// 地址：0xc049e50c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_getdents64(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;

  uStack_38 = 0xc049e331;
  uVar3 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
  if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
    uVar3 = 0;
  }
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_24 = 0;
  iStack_1c = 0;
  if (uVar3 == 0) {
    uStack_28 = param_2;
    uStack_20 = param_3;
    uVar3 = __fdget_pos();
    uVar4 = uVar3 & 0xfffffffc;
    if (uVar4 == 0) {
      iVar1 = -9;
    }
    else {
      iVar1 = iterate_dir(uVar4,&uStack_38);
      if (-1 < iVar1) {
        iVar1 = iStack_1c;
      }
      if (iStack_24 != 0) {
        iVar2 = __put_user_8(iStack_24 + 8,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1,
                             uStack_30,uStack_2c);
        iVar1 = -0xe;
        if (iVar2 == 0) {
          iVar1 = param_3 - uStack_20;
        }
      }
      if ((int)(uVar3 << 0x1e) < 0) {
        __f_unlock_pos(uVar4);
      }
      if ((int)(uVar3 << 0x1f) < 0) {
        fput(uVar4);
        return iVar1;
      }
    }
  }
  else {
    iVar1 = -0xe;
  }
  return iVar1;
}
