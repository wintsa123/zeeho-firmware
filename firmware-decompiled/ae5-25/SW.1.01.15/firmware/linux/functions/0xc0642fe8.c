// 功能：从 HTB 活跃优先级红黑树摘除类：按类 level 与 prio_activity 位图逐层清除 inner 父链的 rb 节点、叶子类在行内的 rb 节点，并更新 rb_first 与位图，避免调度器继续选中该节点。
// 名称：htb_deactivate_prios
// 地址：0xc0642fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_deactivate_prios(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uStack_3c;
  undefined4 *puStack_34;

  iVar2 = param_2[0x47];
  uStack_3c = param_2[0x46];
  if (iVar2 == 1) {
    if ((undefined4 *)param_2[0x19] != (undefined4 *)0x0 && uStack_3c != 0) {
      puVar6 = (undefined4 *)param_2[0x19];
      puStack_34 = param_2;
      do {
        param_2 = puVar6;
        uVar5 = uStack_3c;
        uStack_3c = 0;
        do {
          while( true ) {
            uVar4 = 0x1f - LZCOUNT(-uVar5 & uVar5);
            uVar7 = 1 << (uVar4 & 0xff);
            uVar5 = uVar5 & ~uVar7;
            puVar6 = puStack_34 + uVar4 * 3 + 0x4b;
            if ((undefined4 *)param_2[uVar4 * 3 + 0x2d] == puVar6) {
              uVar1 = *puStack_34;
              param_2[uVar4 * 3 + 0x2d] = 0;
              param_2[uVar4 * 3 + 0x2e] = uVar1;
            }
            if ((undefined4 *)puStack_34[uVar4 * 3 + 0x4b] == puVar6) {
              htb_safe_rb_erase_part_0(puVar6,param_2 + uVar4 * 3 + 0x2c);
            }
            else {
              rb_erase();
              puStack_34[uVar4 * 3 + 0x4b] = puVar6;
            }
            if (param_2[uVar4 * 3 + 0x2c] == 0) break;
            if (uVar5 == 0) goto LAB_c0643074;
          }
          uStack_3c = uStack_3c | uVar7;
        } while (uVar5 != 0);
LAB_c0643074:
        iVar2 = param_2[0x47];
        param_2[0x46] = param_2[0x46] & ~uStack_3c;
        if (iVar2 != 1) goto LAB_c06430c6;
        if ((undefined4 *)param_2[0x19] == (undefined4 *)0x0 || uStack_3c == 0) {
          return;
        }
        puVar6 = (undefined4 *)param_2[0x19];
        puStack_34 = param_2;
      } while( true );
    }
  }
  else {
LAB_c06430c6:
    if (uStack_3c != 0 && iVar2 == 2) {
      iVar2 = param_2[0x17] * 100;
      puStack_34 = (undefined4 *)0x0;
      do {
        uVar5 = 0x1f - LZCOUNT(-uStack_3c & uStack_3c);
        uVar4 = 1 << (uVar5 & 0xff);
        uStack_3c = uStack_3c & ~uVar4;
        puVar6 = param_2 + uVar5 * 3 + 0x4b;
        iVar3 = uVar5 * 0xc + iVar2 + param_1;
        if (*(undefined4 **)(iVar3 + 0x138) == puVar6) {
          uVar1 = rb_next(puVar6);
          *(undefined4 *)(iVar3 + 0x138) = uVar1;
        }
        if ((undefined4 *)param_2[uVar5 * 3 + 0x4b] == puVar6) {
          htb_safe_rb_erase_part_0(puVar6,iVar2 + 0x134 + uVar5 * 0xc + param_1);
        }
        else {
          rb_erase();
          param_2[uVar5 * 3 + 0x4b] = puVar6;
        }
        if (*(int *)(uVar5 * 0xc + iVar2 + param_1 + 0x134) == 0) {
          puStack_34 = (undefined4 *)((uint)puStack_34 | uVar4);
        }
      } while (uStack_3c != 0);
      param_1 = param_1 + param_2[0x17] * 4;
      *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) & ~(uint)puStack_34;
    }
  }
  return;
}
