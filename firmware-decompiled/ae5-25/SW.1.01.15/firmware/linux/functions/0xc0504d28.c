// 功能：devcgroup.access 的 seq show：behavior==1 时输出 “a rwm” 汇总行；否则遍历异常规则链表，按 type（c/b）、major:minor（含 * 通配）和 rwm 权限位用 seq_printf 逐条打印。
// 名称：devcgroup_seq_show
// 地址：0xc0504d28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0504d3a) */

undefined4 devcgroup_seq_show(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_46 [4];
  char acStack_42 [13];
  char acStack_35 [17];

  iVar3 = of_css(*(undefined4 *)(param_1 + 0x48));
  if (*(int *)(iVar3 + 0x70) == 1) {
    __memzero(auStack_46,4);
    auStack_46[0] = 0x72;
    auStack_46[1] = 0x77;
    auStack_46[2] = 0x6d;
    set_majmin_part_0(acStack_42);
    set_majmin_part_0(acStack_35);
    seq_printf(param_1,"%c %s:%s %s\n",0x61,acStack_42,acStack_35,auStack_46);
  }
  else {
    piVar1 = (int *)(iVar3 + 0x68);
    piVar5 = (int *)*piVar1;
    if (piVar1 != piVar5) {
      do {
        uVar2 = *(ushort *)((int)piVar5 + -2);
        __memzero(auStack_46,4);
        bVar7 = (uVar2 & 2) != 0;
        if (bVar7) {
          auStack_46[0] = 0x72;
        }
        uVar4 = (uint)bVar7;
        uVar6 = uVar4;
        if ((int)((uint)uVar2 << 0x1d) < 0) {
          uVar6 = uVar4 + 1;
          auStack_46[uVar4] = 0x77;
        }
        if ((int)((uint)uVar2 << 0x1f) < 0) {
          auStack_46[uVar6] = 0x6d;
        }
        if (piVar5[-3] == 0xffffffff) {
          set_majmin_part_0(acStack_42);
          uVar4 = piVar5[-2];
          if (uVar4 != 0xffffffff) goto LAB_c0504d7c;
LAB_c0504e08:
          set_majmin_part_0(acStack_35);
        }
        else {
          sprintf(acStack_42,"%u",piVar5[-3]);
          uVar4 = piVar5[-2];
          if (uVar4 == 0xffffffff) goto LAB_c0504e08;
LAB_c0504d7c:
          sprintf(acStack_35,"%u",uVar4);
        }
        seq_printf(param_1,"%c %s:%s %s\n");
        piVar5 = (int *)*piVar5;
      } while (piVar1 != piVar5);
    }
  }
  return 0;
}
