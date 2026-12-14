// 功能：n_tty 写实现：按 OPOST/ONOCR/ONLRET 等处理输出，把用户数据分段写入驱动，处理回显、流控与阻塞等待，遇信号返回已写字节数
// 名称：n_tty_write
// 地址：0xc0554f40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int n_tty_write(int param_1,int param_2,undefined1 *param_3,uint param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  code *pcVar10;
  undefined1 *puVar11;
  int iVar12;
  byte *pbVar13;
  undefined1 auStack_60 [4];
  undefined1 *puStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *******pppppppuStack_30;
  undefined4 *******pppppppuStack_2c;

  uStack_38 = *(undefined4 *)(((uint)auStack_60 & 0xffffe000) + 0xc);
  uStack_3c = 0;
  pppppppuStack_30 = &pppppppuStack_30;
  uStack_34 = 0xc043a1d5;
  iStack_58 = param_2;
  puStack_50 = param_3;
  pppppppuStack_2c = pppppppuStack_30;
  if (((*(int *)(param_1 + 0x7c) << 0x17 < 0) &&
      (*(int *)(*(int *)(param_2 + 0x14) + 0xc) != -0x3faad81f)) &&
     (iVar4 = tty_check_change(), iVar4 != 0)) {
    return iVar4;
  }
  iVar4 = param_1 + 0x58;
  iStack_44 = param_1 + 0x144;
  down_read(iVar4);
  process_echoes(param_1);
  add_wait_queue(param_1 + 0x144,&uStack_3c);
  if (**(int **)(*(int *)(((uint)auStack_60 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
    remove_wait_queue(iStack_44,&uStack_3c);
    if ((param_4 == 0) || (*(int *)(param_1 + 0x13c) == 0)) {
      up_read(iVar4);
      return -0x200;
    }
    iVar5 = -0x200;
    puVar11 = puStack_50;
  }
  else {
    uStack_54 = (uint)auStack_60 & 0xffffe000;
    puStack_48 = &DAT_c06e3e60;
    puVar11 = puStack_50;
    do {
      iVar5 = tty_hung_up_p(iStack_58);
      puVar3 = puStack_48;
      if ((iVar5 != 0) ||
         ((*(int *)(param_1 + 0x138) != 0 && (*(int *)(*(int *)(param_1 + 0x138) + 0x118) == 0)))) {
        remove_wait_queue(iStack_44,&uStack_3c);
        iVar5 = -5;
        if (param_4 != 0) goto LAB_c05551c2;
        goto LAB_c05550ea;
      }
      if (*(int *)(param_1 + 0x74) << 0x1f < 0) {
        if (param_4 == 0) {
LAB_c05550d4:
          pcVar10 = *(code **)(*(int *)(param_1 + 0x10) + 0x24);
          if (pcVar10 != (code *)0x0) {
            (*pcVar10)(param_1);
          }
LAB_c05550de:
          remove_wait_queue(iStack_44,&uStack_3c);
          iVar5 = 0;
          goto LAB_c05550ea;
        }
        iStack_4c = iVar4;
LAB_c0555014:
        iVar5 = *(int *)(param_1 + 0x164);
        iVar4 = iVar5 + 0x2264;
        mutex_lock(iVar4);
        uVar6 = tty_write_room(param_1);
        if (uVar6 == 0) {
          mutex_unlock(iVar4);
LAB_c0555098:
          uVar1 = *puVar11;
          iVar5 = *(int *)(param_1 + 0x164) + 0x2264;
          mutex_lock(iVar5);
          uVar7 = tty_write_room(param_1);
          iVar4 = do_output_char(uVar1,param_1,uVar7);
          mutex_unlock(iVar5);
          if (-1 < iVar4) goto code_r0xc05550c8;
        }
        else {
          uVar9 = 0;
          pbVar13 = puVar11 + -1;
          if (param_4 <= uVar6) {
            uVar6 = param_4;
          }
          piVar8 = (int *)(iVar5 + 0x224c);
          do {
            pbVar13 = pbVar13 + 1;
            bVar2 = *pbVar13;
            switch(bVar2) {
            case 8:
              if (*piVar8 != 0) {
                *piVar8 = *piVar8 + -1;
              }
              break;
            case 9:
              goto switchD_c055505c_caseD_9;
            case 10:
              iVar12 = *(int *)(param_1 + 0x74);
              if (iVar12 << 0x1a < 0) {
                *piVar8 = 0;
                iVar12 = *(int *)(param_1 + 0x74);
              }
              if (iVar12 << 0x1d < 0) goto switchD_c055505c_caseD_9;
              *(int *)(iVar5 + 0x2250) = *piVar8;
              break;
            default:
              if (-1 < (int)((uint)(byte)puVar3[bVar2] << 0x1c)) {
                if (*(int *)(param_1 + 0x74) << 0x1e < 0) goto switchD_c055505c_caseD_9;
                if ((-1 < *(int *)(param_1 + 0x70) << 0x11) || ((bVar2 & 0xc0) != 0x80)) {
                  *piVar8 = *piVar8 + 1;
                }
              }
              break;
            case 0xd:
              if ((((int)(*(uint *)(param_1 + 0x74) << 0x1b) < 0) && (*piVar8 == 0)) ||
                 ((*(uint *)(param_1 + 0x74) & 8) != 0)) goto switchD_c055505c_caseD_9;
              *piVar8 = 0;
              *(int *)(iVar5 + 0x2250) = 0;
            }
            uVar9 = uVar9 + 1;
          } while (uVar6 != uVar9);
switchD_c055505c_caseD_9:
          puStack_5c = puVar11;
          iVar5 = (**(code **)(*(int *)(param_1 + 0x10) + 0x1c))(param_1,puVar11);
          mutex_unlock(iVar4);
          if (-1 < iVar5) {
            param_4 = param_4 - iVar5;
            puVar11 = puVar11 + iVar5;
            if (param_4 != 0) goto LAB_c0555098;
            goto LAB_c05550d0;
          }
          iVar4 = iStack_4c;
          if (iVar5 != -0xb) goto LAB_c05551ba;
        }
        iVar4 = iStack_4c;
        pcVar10 = *(code **)(*(int *)(param_1 + 0x10) + 0x24);
        if (pcVar10 != (code *)0x0) {
          (*pcVar10)(param_1);
        }
      }
      else {
        if (param_4 == 0) goto LAB_c05550de;
        iVar12 = *(int *)(param_1 + 0x164) + 0x2264;
        while( true ) {
          mutex_lock(iVar12);
          iVar5 = (**(code **)(*(int *)(param_1 + 0x10) + 0x1c))(param_1,puVar11,param_4);
          mutex_unlock(iVar12);
          if (iVar5 < 0) goto LAB_c05551ba;
          if (iVar5 == 0) break;
          param_4 = param_4 - iVar5;
          puVar11 = puVar11 + iVar5;
          if (param_4 == 0) goto LAB_c05550de;
        }
      }
      if ((*(int *)(iStack_58 + 0x1c) << 0x14 < 0) || (*(int *)(param_1 + 0x114) << 0xb < 0)) {
        iVar5 = -0xb;
LAB_c05551ba:
        remove_wait_queue(iStack_44,&uStack_3c);
        goto LAB_c05551c2;
      }
      up_read(iVar4);
      wait_woken(&uStack_3c,1,0x7fffffff);
      down_read(iVar4);
    } while (-1 < **(int **)(*(int *)(uStack_54 + 0xc) + 4) << 0x1f);
    remove_wait_queue(iStack_44,&uStack_3c);
    iVar5 = -0x200;
LAB_c05551c2:
    if (*(int *)(param_1 + 0x13c) == 0) goto LAB_c05550ea;
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 0x20;
LAB_c05550ea:
  up_read(iVar4);
  if (puStack_50 != puVar11) {
    iVar5 = (int)puVar11 - (int)puStack_50;
  }
  return iVar5;
code_r0xc05550c8:
  param_4 = param_4 - 1;
  puVar11 = puVar11 + 1;
  if (param_4 == 0) {
LAB_c05550d0:
    iVar4 = iStack_4c;
    goto LAB_c05550d4;
  }
  goto LAB_c0555014;
}
