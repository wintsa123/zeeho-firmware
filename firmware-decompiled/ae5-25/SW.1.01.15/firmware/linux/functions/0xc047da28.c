// 功能：功能未能确认；可见对 can_do_mlock_part_0、lru_add_drain_all 的调用。
// 名称：sys_mlockall
// 地址：0xc047da28
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_mlockall(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_90 [128];

  puVar4 = auStack_90 + 0x80;
  if ((param_1 == 0) || ((param_1 & 0xfffffff8) != 0)) {
    iVar1 = -0x16;
  }
  else {
    if (*(int *)(*(int *)(*(int *)(((uint)puVar4 & 0xffffe000) + 0xc) + 0x338) + 0x220) == 0) {
      uVar5 = can_do_mlock_part_0();
      param_2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) {
        return -1;
      }
    }
    if ((int)(param_1 << 0x1f) < 0) {
      lru_add_drain_all();
      iVar1 = *(int *)(((uint)puVar4 & 0xffffe000) + 0xc);
      uVar3 = *(uint *)(*(int *)(iVar1 + 0x338) + 0x220);
      iVar1 = down_write_killable(*(int *)(iVar1 + 0x178) + 0x38);
      if (iVar1 == 0) {
        if ((uVar3 >> 0xc <
             *(uint *)(*(int *)(*(int *)(((uint)puVar4 & 0xffffe000) + 0xc) + 0x178) + 0x54)) &&
           (iVar1 = capable(0xe), iVar1 == 0)) {
          up_write(*(int *)(*(int *)(((uint)puVar4 & 0xffffe000) + 0xc) + 0x178) + 0x38);
          return -0xc;
        }
        iVar1 = apply_mlockall_flags(param_1);
        up_write(*(int *)(*(int *)(((uint)puVar4 & 0xffffe000) + 0xc) + 0x178) + 0x38);
        if (iVar1 == 0) {
          __mm_populate(0,0xbf000000,1);
          return 0;
        }
        return iVar1;
      }
    }
    else {
      iVar2 = *(int *)(((uint)puVar4 & 0xffffe000) + 0xc);
      iVar1 = *(int *)(iVar2 + 0x338);
      iVar1 = down_write_killable(*(int *)(iVar2 + 0x178) + 0x38,param_2,iVar1,
                                  *(undefined4 *)(iVar1 + 0x220));
      if (iVar1 == 0) {
        iVar1 = apply_mlockall_flags(param_1);
        up_write(*(int *)(*(int *)(((uint)puVar4 & 0xffffe000) + 0xc) + 0x178) + 0x38);
        return iVar1;
      }
    }
    iVar1 = -4;
  }
  return iVar1;
}
