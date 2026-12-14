// 功能：从 /dev/vcs 或 /dev/vcsa 读屏：console_lock 下按屏幕位置用 vcs_scr_readw 取字符与属性，拼装到临时页后 arm_copy_to_user 返回用户，并处理光标信息与 EOF。
// 名称：vcs_read
// 地址：0xc055bacc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined1 * vcs_read(int param_1,undefined1 *param_2,undefined2 *param_3,uint *param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  undefined2 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined2 *puVar15;
  undefined1 *puVar16;
  undefined1 auStack_60 [4];
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  undefined2 *puStack_54;
  undefined2 *puStack_50;
  undefined2 *puStack_4c;
  undefined2 *puStack_48;
  int iStack_44;
  undefined2 *puStack_40;
  uint uStack_3c;
  undefined2 *puStack_38;
  uint *puStack_34;
  undefined4 auStack_2c [2];

  iVar12 = *(int *)(param_1 + 0x10);
  uVar13 = *(uint *)(iVar12 + 0x2c);
  puStack_5c = param_2;
  iStack_44 = iVar12;
  puStack_34 = param_4;
  puStack_50 = (undefined2 *)__get_free_pages(0x24000c0,0);
  if (puStack_50 == (undefined2 *)0x0) {
    puStack_58 = &DAT_fffffff4;
    return puStack_58;
  }
  puVar11 = (undefined2 *)*param_4;
  console_lock();
  iVar12 = vcs_vc(iVar12,auStack_2c);
  if (iVar12 == 0) {
    puStack_58 = &DAT_fffffffa;
  }
  else if ((int)puVar11 < 0) {
    puStack_58 = &DAT_ffffffea;
  }
  else {
    if (param_3 == (undefined2 *)0x0 || *(int *)(param_1 + 0x78) == 0) {
      if (param_3 == (undefined2 *)0x0) {
        puStack_58 = (undefined1 *)0x0;
        goto LAB_c055bc76;
      }
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x10) = 1;
    }
    uStack_3c = (uint)auStack_60 & 0xffffe000;
    puStack_40 = (undefined2 *)(uVar13 & 0x80);
    puStack_58 = (undefined1 *)0x0;
    do {
      puVar3 = (undefined1 *)vcs_size(iStack_44);
      puVar15 = puStack_50;
      if ((int)puVar3 < 0) {
        if (puStack_58 == (undefined1 *)0x0) {
          puStack_58 = puVar3;
        }
        else {
          uVar13 = *puStack_34;
          *puStack_34 = (uint)(puStack_58 + uVar13);
          puStack_34[1] =
               puStack_34[1] + ((int)puStack_58 >> 0x1f) + (uint)CARRY4(uVar13,(uint)puStack_58);
        }
        goto LAB_c055bc76;
      }
      if ((int)puVar3 <= (int)puVar11) {
        puVar3 = (undefined1 *)0x0;
        break;
      }
      iVar14 = *(int *)(iVar12 + 0xac);
      puStack_54 = (undefined2 *)(puVar3 + -(int)puVar11);
      if (param_3 <= puVar3 + -(int)puVar11) {
        puStack_54 = param_3;
      }
      param_3 = puStack_54;
      if ((undefined2 *)0xfff < puStack_54) {
        param_3 = (undefined2 *)0x1000;
      }
      puStack_4c = param_3;
      if (puStack_40 == (undefined2 *)0x0) {
        iVar7 = screen_pos(iVar12,puVar11,auStack_2c[0]);
        __aeabi_idivmod(puVar11,iVar14);
        if (puStack_54 == (undefined2 *)0x0) {
          puStack_48 = puStack_50;
          param_3 = puStack_40;
          puVar6 = puStack_40;
          goto LAB_c055bc1a;
        }
        puVar6 = (undefined2 *)((int)puStack_50 + (int)param_3);
        iVar4 = extraout_r1_00;
        puVar3 = (undefined1 *)((int)puVar11 + (iVar14 - extraout_r1_00));
        puVar15 = puStack_50;
        puStack_48 = param_3;
        do {
          uVar1 = vcs_scr_readw(iVar12,iVar7);
          iVar4 = iVar4 + 1;
          iVar7 = iVar7 + 2;
          puVar8 = (undefined2 *)((int)puVar15 + 1);
          *(undefined1 *)puVar15 = uVar1;
          puVar16 = puVar3;
          if (iVar14 == iVar4) {
            puVar16 = puVar3 + iVar14;
            iVar7 = screen_pos(iVar12,puVar3,auStack_2c[0]);
            iVar4 = 0;
          }
          param_3 = puStack_48;
          puVar3 = puVar16;
          puVar15 = puVar8;
        } while (puVar8 != puVar6);
        uVar5 = console_unlock();
        puVar9 = *(undefined1 **)(uStack_3c + 8);
        puVar16 = puStack_5c + (int)param_3;
        puVar3 = puVar16;
        if (!CARRY4((uint)puStack_5c,(uint)param_3)) {
          puVar3 = puVar16 + (-1 - (int)puVar9);
        }
        if (!CARRY4((uint)puStack_5c,(uint)param_3) && puVar16 <= puVar9) {
          puVar9 = (undefined1 *)0x0;
        }
        if (puVar9 == (undefined1 *)0x0) {
          puStack_48 = puStack_50;
          puVar15 = param_3;
          goto LAB_c055bcae;
        }
        console_lock(uVar5,puStack_5c,puVar3);
LAB_c055bdc2:
        puStack_58 = (undefined1 *)((int)puStack_4c + (int)puStack_58) + -(int)param_3;
        puVar3 = (undefined1 *)0xfffffff2;
        break;
      }
      puVar6 = param_3;
      if ((int)puVar11 < 4) {
        puStack_48 = (undefined2 *)((int)puStack_50 + (int)puVar11);
        *(char *)puStack_50 = (char)*(undefined4 *)(iVar12 + 0xb0);
        *(char *)((int)puStack_50 + 1) = (char)*(undefined4 *)(iVar12 + 0xac);
        getconsxy(iVar12,puStack_50 + 1);
        puVar3 = (undefined1 *)((int)param_3 + (int)puVar11);
        if (puVar3 < (undefined1 *)0x1001) {
          if ((int)puVar3 < 4) goto LAB_c055bc1a;
          puStack_4c = (undefined2 *)(puVar3 + -4);
          puVar8 = (undefined2 *)&SUB_00000004;
          puVar15 = puStack_50 + 2;
          goto LAB_c055bc14;
        }
        puVar6 = (undefined2 *)(0x1000 - (int)puVar11);
        puVar15 = puVar15 + 2;
        puVar8 = (undefined2 *)&SUB_00000004;
        puStack_4c = (undefined2 *)0xffc;
      }
      else {
        puVar8 = puVar11;
        if ((int)puVar11 << 0x1f < 0) {
          puStack_48 = (undefined2 *)((int)puStack_50 + 1);
          if (puStack_54 < (undefined2 *)0x1000) {
            puStack_4c = (undefined2 *)((int)param_3 + 1);
            goto LAB_c055bb98;
          }
          param_3 = (undefined2 *)0xfff;
        }
        else {
          puStack_48 = puStack_50;
        }
LAB_c055bc14:
        puVar6 = param_3;
        if ((int)puStack_4c < 1) goto LAB_c055bc1a;
      }
LAB_c055bb98:
      iVar7 = (int)(puVar8 + -2) >> 1;
      __aeabi_idivmod(iVar7,iVar14);
      iVar4 = screen_pos(iVar12,iVar7,auStack_2c[0]);
      puVar8 = (undefined2 *)(((uint)((int)puStack_4c + 1) & 0xfffffffe) + (int)puVar15);
      iVar10 = extraout_r1;
      iVar7 = (iVar7 + iVar14) - extraout_r1;
      puStack_4c = puVar11;
      puStack_38 = puVar6;
      do {
        while( true ) {
          uVar2 = vcs_scr_readw(iVar12,iVar4);
          iVar10 = iVar10 + 1;
          puVar11 = puVar15 + 1;
          *puVar15 = uVar2;
          puVar15 = puVar11;
          if (iVar14 != iVar10) break;
          iVar4 = screen_pos(iVar12,iVar7,auStack_2c[0]);
          iVar10 = 0;
          iVar7 = iVar7 + iVar14;
          if (puVar11 == puVar8) goto LAB_c055bc04;
        }
        iVar4 = iVar4 + 2;
      } while (puVar11 != puVar8);
LAB_c055bc04:
      param_3 = puStack_38;
      puVar11 = puStack_4c;
LAB_c055bc1a:
      console_unlock();
      puVar3 = *(undefined1 **)(uStack_3c + 8);
      if (!CARRY4((uint)puStack_5c,(uint)param_3) && puStack_5c + (int)param_3 <= puVar3) {
        puVar3 = (undefined1 *)0x0;
      }
      puVar15 = puVar6;
      if (puVar3 == (undefined1 *)0x0) {
LAB_c055bcae:
        puVar6 = (undefined2 *)arm_copy_to_user(puStack_5c,puStack_48,param_3);
      }
      console_lock();
      if (puVar6 != (undefined2 *)0x0) {
        param_3 = puVar6;
        puStack_4c = puVar15;
        goto LAB_c055bdc2;
      }
      puVar11 = (undefined2 *)((int)puVar11 + (int)puVar15);
      puStack_5c = puStack_5c + (int)param_3;
      puStack_58 = puStack_58 + (int)puVar15;
      param_3 = (undefined2 *)((int)puStack_54 - (int)param_3);
      puVar3 = (undefined1 *)0x0;
    } while (param_3 != (undefined2 *)0x0);
    uVar13 = *puStack_34;
    puVar16 = puStack_58;
    if (puStack_58 == (undefined1 *)0x0) {
      puVar16 = puVar3;
    }
    *puStack_34 = (uint)(puStack_58 + uVar13);
    puStack_34[1] =
         puStack_34[1] + ((int)puStack_58 >> 0x1f) + (uint)CARRY4(uVar13,(uint)puStack_58);
    puStack_58 = puVar16;
  }
LAB_c055bc76:
  console_unlock();
  free_pages(puStack_50,0);
  return puStack_58;
}
