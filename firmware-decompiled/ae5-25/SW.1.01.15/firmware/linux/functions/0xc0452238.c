// 功能：功能未能确认；可见对 __put_user_2 的调用。
// 名称：sys_getgroups16
// 地址：0xc0452238
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_getgroups16(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int extraout_r3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined1 auStack_a0 [128];

  if (-1 < param_1) {
    iVar4 = *(int *)(*(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x308) +
                    0x6c);
    iVar6 = *(int *)(iVar4 + 4);
    if (param_1 == 0) {
      return iVar6;
    }
    if (iVar6 <= param_1) {
      if (iVar6 < 1) {
        return iVar6;
      }
      puVar5 = (uint *)(iVar4 + 4);
      iVar4 = 0;
      while( true ) {
        puVar5 = puVar5 + 1;
        uVar2 = *puVar5;
        if (uVar2 == 0xffffffff) {
          uVar2 = 0xfffe;
        }
        uVar3 = uVar2 & 0xffff;
        if ((uVar2 & 0xffff0000) != 0) {
          uVar3 = 0xfffe;
        }
        iVar1 = __put_user_2(param_2,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1,
                             uVar3);
        iVar4 = iVar4 + 1;
        param_2 = extraout_r3 + 2;
        if (iVar1 != 0) break;
        if (iVar6 <= iVar4) {
          return iVar6;
        }
      }
      return -0xe;
    }
  }
  return -0x16;
}
