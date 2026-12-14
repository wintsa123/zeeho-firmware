// 功能：cap_task_fix_setuid 回调：setuid 系列系统调用改变真实/有效/保存/文件系统 uid 时修正进程能力集：按 uid 变化组合清空或保留 permitted/effective，并处理 inheritable/bounding 与 securebits 约束。
// 名称：cap_task_fix_setuid
// 地址：0xc05041b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cap_task_fix_setuid(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_8c [128];

  if (param_3 != 4) {
    if (4 < param_3) {
      if (param_3 != 8) {
        return 0xffffffea;
      }
      if (*(int *)(*(int *)(*(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 0xc) + 0x308) + 0x24
                  ) << 0x1d < 0) {
        return 0;
      }
      if (*(int *)(param_2 + 0x1c) == 0) {
        if (*(int *)(param_1 + 0x1c) == 0) {
          return 0;
        }
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0xf7fffde0;
        *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffe;
        return 0;
      }
      if (*(int *)(param_1 + 0x1c) == 0) {
        *(uint *)(param_1 + 0x38) =
             *(uint *)(param_1 + 0x30) & 0x800021f | *(uint *)(param_1 + 0x38);
        *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x34) & 1 | *(uint *)(param_1 + 0x3c);
        return 0;
      }
      return 0;
    }
    if (1 < param_3 - 1U) {
      return 0xffffffea;
    }
  }
  uVar1 = *(uint *)(*(int *)(*(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 0xc) + 0x308) +
                   0x24);
  if ((int)(uVar1 << 0x1d) < 0) {
    return 0;
  }
  if (*(int *)(param_2 + 4) == 0) {
LAB_c0504242:
    if (*(int *)(param_1 + 4) == 0) {
      iVar2 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_2 + 0x14) != 0) goto joined_r0xc0504250;
LAB_c050422c:
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
LAB_c050427a:
      if (*(int *)(param_1 + 0x14) == 0) {
        if (*(int *)(param_2 + 0x14) == 0) {
          return 0;
        }
        goto LAB_c05042e0;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        if ((uVar1 & 0x10) == 0) {
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined4 *)(param_1 + 0x34) = 0;
          *(undefined4 *)(param_1 + 0x38) = 0;
          *(undefined4 *)(param_1 + 0x3c) = 0;
        }
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
      }
      if (*(int *)(param_2 + 0x14) != 0) {
        return 0;
      }
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  else {
    if (*(int *)(param_2 + 0x14) == 0) {
      if (*(int *)(param_1 + 4) == 0) {
        iVar2 = *(int *)(param_1 + 0x14);
        goto LAB_c050422c;
      }
      goto LAB_c050427a;
    }
    if (*(int *)(param_2 + 0xc) == 0) goto LAB_c0504242;
    iVar2 = *(int *)(param_1 + 0x14);
joined_r0xc0504250:
    if (iVar2 != 0) {
      return 0;
    }
LAB_c05042e0:
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x34);
  }
  return 0;
}
