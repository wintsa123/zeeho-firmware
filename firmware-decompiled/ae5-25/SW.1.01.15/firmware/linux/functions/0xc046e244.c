// 功能：功能未能确认；可见对 _cond_resched、disableIRQinterrupts 的调用。
// 名称：shrink_page_list
// 地址：0xc046e244
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int shrink_page_list(uint ***param_1,int param_2,int param_3,uint param_4,int *param_5,int *param_6,
                    int *param_7,int *param_8,int *param_9,byte param_10)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint ***pppuVar8;
  uint uVar9;
  int iVar10;
  uint ***pppuVar11;
  uint uVar12;
  code *pcVar13;
  uint ****ppppuVar14;
  uint ****ppppuVar15;
  uint ****ppppuVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  char cVar20;
  byte bVar21;
  uint in_cpsr;
  ulonglong uVar22;
  ulonglong uVar23;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  uint uStack_7c;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  uint uStack_68;
  int *piStack_64;
  byte bStack_5a;
  byte bStack_59;
  uint ****ppppuStack_58;
  uint ****ppppuStack_54;
  uint ****ppppuStack_50;
  uint ****ppppuStack_4c;
  uint auStack_48 [9];

  ppppuStack_58 = (uint ****)&ppppuStack_58;
  ppppuStack_50 = (uint ****)&ppppuStack_50;
  uStack_78 = (uint)param_10;
  iStack_6c = param_2;
  uStack_68 = param_4;
  ppppuStack_54 = ppppuStack_58;
  ppppuStack_4c = ppppuStack_50;
  uVar22 = _cond_resched();
  if (param_1 == (uint ***)*param_1) {
    iStack_74 = 0;
    iVar19 = 0;
    iStack_84 = 0;
    iStack_70 = 0;
    iStack_88 = 0;
    iStack_80 = 0;
  }
  else {
    uStack_7c = (uint)&iStack_88 & 0xffffe000;
    iVar19 = 0;
    iStack_74 = 0;
    piStack_64 = (int *)&DAT_c0843208;
    iStack_84 = 0;
    iStack_70 = 0;
    iStack_88 = 0;
    iStack_80 = 0;
    do {
      _cond_resched((int)uVar22,(int)(uVar22 >> 0x20));
      ppppuVar15 = (uint ****)param_1[1];
      ppppuVar16 = ppppuVar15 + -5;
      pppuVar8 = *ppppuVar15;
      pppuVar11 = ppppuVar15[1];
      pppuVar8[1] = (uint **)pppuVar11;
      *pppuVar11 = (uint **)pppuVar8;
      *ppppuVar15 = (uint ***)0x100;
      ppppuVar15[1] = (uint ***)0x200;
      iVar2 = (int)*ppppuVar15 << 0x1f;
      if (iVar2 < 0) {
        ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
      }
      else {
        ppppuVar14 = ppppuVar16;
      }
      disableIRQinterrupts();
      pppuVar8 = *ppppuVar14;
      *ppppuVar14 = (uint ***)((uint)pppuVar8 | 1);
      in_cpsr = in_cpsr & 0xffffff00;
      uVar17 = ~(uint)pppuVar8 & 1;
      uVar22 = CONCAT44(pppuVar8,iVar2) | 0x100000000;
      if (uVar17 == 0) goto LAB_c046e44e;
      *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + 1;
      iVar2 = page_evictable(ppppuVar16);
      if (iVar2 == 0) {
switchD_c046e94c_caseD_3:
        if ((int)ppppuVar15[-5] << 0x10 < 0) {
          try_to_free_swap(ppppuVar16);
        }
switchD_c046e94c_caseD_1:
        uVar22 = unlock_page(ppppuVar16);
LAB_c046e44e:
        ppppuStack_58[1] = (uint ***)ppppuVar15;
        *ppppuVar15 = (uint ***)ppppuStack_58;
        ppppuVar15[1] = (uint ***)&ppppuStack_58;
        ppppuStack_58 = ppppuVar15;
      }
      else {
        if ((-1 < (int)((uint)*(byte *)(param_3 + 0x1c) << 0x1e)) &&
           (iVar2 = page_mapped(ppppuVar16), iVar2 != 0)) goto switchD_c046e94c_caseD_1;
        iVar2 = page_mapped(ppppuVar16);
        if ((iVar2 != 0) || ((int)ppppuVar15[-5] << 0x10 < 0)) {
          *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + 1;
        }
        if ((int)(*(uint *)(param_3 + 4) << 0x18) < 0) {
          uVar18 = 1;
        }
        else {
          uVar18 = 0;
          if (((uint)ppppuVar15[-5] & 0x8000) != 0) {
            uVar18 = (*(uint *)(param_3 + 4) & 0x7f) >> 6;
          }
        }
        if ((int)*ppppuVar15 << 0x1f < 0) {
          ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
        }
        else {
          ppppuVar14 = ppppuVar16;
        }
        if ((~((uint)*ppppuVar14 >> 0x12) & 1) == 0) {
          bStack_5a = 0;
          bStack_59 = 0;
        }
        else {
          if ((int)*ppppuVar15 << 0x1f < 0) {
            ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
          }
          else {
            ppppuVar14 = ppppuVar16;
          }
          uVar9 = ((uint)*ppppuVar14 & 0x1f) >> 4;
          bStack_5a = (byte)uVar9;
          uVar12 = ((uint)ppppuVar15[-5] & 0x3fff) >> 0xd;
          bStack_59 = (byte)uVar12;
          if (((uint)ppppuVar15[-5] & 0x1800) != 0) {
            iVar2 = page_mapping(ppppuVar16);
            if ((iVar2 != 0) &&
               (pcVar13 = *(code **)(*(int *)(iVar2 + 0x2c) + 0x44), pcVar13 != (code *)0x0)) {
              (*pcVar13)(ppppuVar16,&bStack_5a,&bStack_59);
            }
            uVar9 = (uint)bStack_5a;
            uVar12 = (uint)bStack_59;
          }
          if (uVar9 == 0) {
            if (uVar12 != 0) {
              iVar19 = iVar19 + 1;
            }
          }
          else {
            iVar19 = iVar19 + 1;
            if (uVar12 == 0) {
              iStack_80 = iStack_80 + 1;
            }
          }
        }
        piVar3 = (int *)page_mapping(ppppuVar16);
        if (bStack_5a == 0) {
          if (bStack_59 != 0) {
            if (piVar3 != (int *)0x0) goto LAB_c046e3d2;
LAB_c046e54e:
            if ((int)*ppppuVar15 << 0x1f < 0) {
              ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
            }
            else {
              ppppuVar14 = ppppuVar16;
            }
            if ((int)*ppppuVar14 << 0xe < 0) goto LAB_c046e408;
          }
        }
        else if (piVar3 == (int *)0x0) {
LAB_c046e544:
          if (bStack_59 != 0) goto LAB_c046e54e;
        }
        else {
LAB_c046e3d2:
          if (*piVar3 == 0) {
            puVar4 = &DAT_c0818a00;
          }
          else {
            iVar2 = *(int *)(*piVar3 + 0x1c);
            if (iVar2 == DAT_c08009fc) {
              I_BDEV();
              puVar4 = (undefined *)blk_get_backing_dev_info();
            }
            else {
              puVar4 = *(undefined **)(iVar2 + 0x70);
            }
          }
          pcVar13 = *(code **)(*(int *)(puVar4 + 0x30) + 0x10);
          if (pcVar13 == (code *)0x0) {
            uVar9 = **(uint **)(puVar4 + 0x80) & 1;
          }
          else {
            uVar9 = (*pcVar13)(*(undefined4 *)(*(int *)(puVar4 + 0x30) + 0x14),1);
          }
          if (uVar9 == 0) goto LAB_c046e544;
LAB_c046e408:
          iStack_88 = iStack_88 + 1;
        }
        if ((int)ppppuVar15[-5] << 0x12 < 0) {
          if (*(int *)(*(int *)(uStack_7c + 0xc) + 0xc) << 0xd < 0) {
            if ((int)*ppppuVar15 << 0x1f < 0) {
              ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
            }
            else {
              ppppuVar14 = ppppuVar16;
            }
            if (((int)*ppppuVar14 << 0xe < 0) && (*(int *)(iStack_6c + 0x668) << 0x1d < 0)) {
              iStack_74 = iStack_74 + 1;
              goto switchD_c046e94c_caseD_1;
            }
          }
          if ((int)*ppppuVar15 << 0x1f < 0) {
            ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
          }
          else {
            ppppuVar14 = ppppuVar16;
          }
          disableIRQinterrupts();
          *ppppuVar14 = (uint ***)((uint)*ppppuVar14 | 0x20000);
          in_cpsr = in_cpsr & 0xffffff00;
          iStack_84 = iStack_84 + 1;
          goto switchD_c046e94c_caseD_1;
        }
        if (uStack_78 == 0) {
          iVar2 = page_referenced(ppppuVar16,1,*(undefined4 *)(param_3 + 0x10),auStack_48);
          if ((int)*ppppuVar15 << 0x1f < 0) {
            ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
          }
          else {
            ppppuVar14 = ppppuVar16;
          }
          disableIRQinterrupts();
          pppuVar8 = *ppppuVar14;
          *ppppuVar14 = (uint ***)((uint)pppuVar8 & 0xfffffffb);
          uVar9 = in_cpsr & 0xffffff00;
          if ((int)(auStack_48[0] << 0x12) < 0) {
LAB_c046e932:
            uVar17 = 0;
            in_cpsr = uVar9;
            goto LAB_c046e4d2;
          }
          if (iVar2 == 0) {
            if (((uint)pppuVar8 & 4) != 0) {
              if ((int)*ppppuVar15 << 0x1f < 0) {
                ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
              }
              else {
                ppppuVar14 = ppppuVar16;
              }
              uVar17 = ~((uint)*ppppuVar14 >> 0x12) & 1;
              in_cpsr = uVar9;
              goto LAB_c046e4d2;
            }
            goto LAB_c046e932;
          }
          if ((int)*ppppuVar15 << 0x1f < 0) {
            ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
          }
          else {
            ppppuVar14 = ppppuVar16;
          }
          if (-1 < (int)*ppppuVar14 << 0xd) {
            if ((int)*ppppuVar15 << 0x1f < 0) {
              ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
            }
            else {
              ppppuVar14 = ppppuVar16;
            }
            disableIRQinterrupts();
            *ppppuVar14 = (uint ***)((uint)*ppppuVar14 | 4);
            in_cpsr = in_cpsr & 0xffffff00;
            uVar9 = in_cpsr;
            if ((iVar2 < 2) && (-1 < (int)(((uint)pppuVar8 | auStack_48[0]) << 0x1d)))
            goto switchD_c046e94c_caseD_1;
          }
switchD_c046e94c_caseD_2:
          if (((int)ppppuVar15[-5] << 0x10 < 0) && (*piStack_64 * 2 < _DAT_c084320c)) {
            try_to_free_swap(ppppuVar16);
          }
          if ((int)*ppppuVar15 << 0x1f < 0) {
            ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
          }
          else {
            ppppuVar14 = ppppuVar16;
          }
          disableIRQinterrupts();
          *ppppuVar14 = (uint ***)((uint)*ppppuVar14 | 0x40);
          in_cpsr = uVar9 & 0xffffff00;
          goto switchD_c046e94c_caseD_1;
        }
LAB_c046e4d2:
        if ((int)*ppppuVar15 << 0x1f < 0) {
          ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
        }
        else {
          ppppuVar14 = ppppuVar16;
        }
        if (((int)ppppuVar14[1] << 0x1f < 0) && (-1 < (int)ppppuVar15[-5] << 0x10)) {
          if (-1 < *(int *)(param_3 + 4) << 0x19) goto switchD_c046e94c_caseD_1;
          iVar2 = add_to_swap(ppppuVar16,param_1);
          uVar9 = in_cpsr;
          if (iVar2 != 0) {
            piVar3 = (int *)page_mapping(ppppuVar16);
            uVar18 = page_mapped(ppppuVar16);
            if (piVar3 == (int *)0x0) {
              uVar18 = 0;
            }
            else {
              uVar18 = uVar18 & 1;
            }
            if (uVar18 != 0) {
              uVar18 = 1;
              uVar9 = uStack_68 | 0x808;
              goto LAB_c046e93c;
            }
            uVar18 = 1;
            goto switchD_c046e94c_default;
          }
          goto switchD_c046e94c_caseD_2;
        }
        uVar9 = page_mapped(ppppuVar16);
        if (piVar3 == (int *)0x0) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar9 & 1;
        }
        if (uVar9 != 0) {
          uVar9 = uStack_68 | 0x800;
LAB_c046e93c:
          uVar5 = try_to_unmap(ppppuVar16,uVar9);
          uVar9 = in_cpsr;
          switch(uVar5) {
          case 1:
            goto switchD_c046e94c_caseD_1;
          case 2:
            goto switchD_c046e94c_caseD_2;
          case 3:
            goto switchD_c046e94c_caseD_3;
          case 4:
            goto switchD_c046e94c_caseD_4;
          default:
            break;
          }
        }
switchD_c046e94c_default:
        if ((int)*ppppuVar15 << 0x1f < 0) {
          ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
        }
        else {
          ppppuVar14 = ppppuVar16;
        }
        if ((int)*ppppuVar14 << 0x1b < 0) {
          if ((int)*ppppuVar15 << 0x1f < 0) {
            ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
          }
          else {
            ppppuVar14 = ppppuVar16;
          }
          if ((-1 < (int)*ppppuVar14 << 0xd) &&
             ((-1 < *(int *)(*(int *)(uStack_7c + 0xc) + 0xc) << 0xd ||
              (-1 < *(int *)(iStack_6c + 0x668) << 0x1e)))) {
            HintPreloadData(0xc0834584);
            do {
              ExclusiveAccess(0xc0834584);
              bVar1 = (bool)hasExclusiveAccess(0xc0834584);
            } while (!bVar1);
            HintPreloadData(0xc084240c);
            do {
              ExclusiveAccess(0xc084240c);
              bVar1 = (bool)hasExclusiveAccess(0xc084240c);
            } while (!bVar1);
            if ((int)*ppppuVar15 << 0x1f < 0) {
              ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
            }
            else {
              ppppuVar14 = ppppuVar16;
            }
            disableIRQinterrupts();
            DAT_c0834584 = DAT_c0834584 + 1;
            _DAT_c084240c = _DAT_c084240c + 1;
            *ppppuVar14 = (uint ***)((uint)*ppppuVar14 | 0x20000);
            in_cpsr = in_cpsr & 0xffffff00;
            goto switchD_c046e94c_caseD_1;
          }
          if ((uVar18 != 1 || uVar17 != 0) || (-1 < (int)((uint)*(byte *)(param_3 + 0x1c) << 0x1f)))
          goto switchD_c046e94c_caseD_1;
          if ((int)*ppppuVar15 << 0x1f < 0) {
            ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
          }
          else {
            ppppuVar14 = ppppuVar16;
          }
          if ((int)ppppuVar14[4] - (uint)(((uint)ppppuVar15[-5] & 0x1800) != 0) != 2)
          goto switchD_c046e94c_caseD_1;
          if (piVar3 == (int *)0x0) {
            if ((((uint)ppppuVar15[-5] & 0x1800) != 0) &&
               (iVar2 = try_to_free_buffers(ppppuVar16), iVar2 != 0)) {
              if ((int)*ppppuVar15 << 0x1f < 0) {
                ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
              }
              else {
                ppppuVar14 = ppppuVar16;
              }
              disableIRQinterrupts();
              *ppppuVar14 = (uint ***)((uint)*ppppuVar14 & 0xffffffef);
              in_cpsr = in_cpsr & 0xffffff00;
              printk(&DAT_c0752ab8,"pageout");
              if (((uint)ppppuVar15[-5] & 0x1800) != 0) {
                iVar2 = try_to_release_page(ppppuVar16,*(undefined4 *)(param_3 + 4));
                uVar9 = in_cpsr;
                if (iVar2 == 0) goto switchD_c046e94c_caseD_2;
                goto LAB_c046e980;
              }
            }
            goto switchD_c046e94c_caseD_1;
          }
          uVar9 = in_cpsr;
          if (*(int *)piVar3[0xb] == 0) goto switchD_c046e94c_caseD_2;
          if (-1 < *(int *)(*(int *)(uStack_7c + 0xc) + 0xc) << 8) {
            iVar2 = *piVar3;
            if (iVar2 == 0) {
              puVar4 = &DAT_c0818a00;
            }
            else if (*(int *)(iVar2 + 0x1c) == DAT_c08009fc) {
              I_BDEV(iVar2);
              puVar4 = (undefined *)blk_get_backing_dev_info();
            }
            else {
              puVar4 = *(undefined **)(*(int *)(iVar2 + 0x1c) + 0x70);
            }
            pcVar13 = *(code **)(*(int *)(puVar4 + 0x30) + 0x10);
            if (pcVar13 == (code *)0x0) {
              uVar17 = **(uint **)(puVar4 + 0x80) & 1;
            }
            else {
              uVar17 = (*pcVar13)(*(undefined4 *)(*(int *)(puVar4 + 0x30) + 0x14),1);
            }
            uVar9 = in_cpsr;
            if (uVar17 != 0) {
              if (iVar2 == 0) {
                puVar4 = &DAT_c0818a00;
              }
              else if (*(int *)(iVar2 + 0x1c) == DAT_c08009fc) {
                I_BDEV(iVar2);
                puVar4 = (undefined *)blk_get_backing_dev_info();
              }
              else {
                puVar4 = *(undefined **)(*(int *)(iVar2 + 0x1c) + 0x70);
              }
              uVar9 = in_cpsr;
              if (*(undefined **)(*(int *)(uStack_7c + 0xc) + 0x3a4) != puVar4)
              goto switchD_c046e94c_caseD_1;
            }
          }
          iVar2 = clear_page_dirty_for_io(ppppuVar16);
          if (iVar2 == 0) {
            in_cpsr = uVar9;
            if ((((uint)ppppuVar15[-5] & 0x1800) == 0) ||
               (iVar2 = try_to_release_page(ppppuVar16,*(undefined4 *)(param_3 + 4)),
               in_cpsr = uVar9, iVar2 != 0)) goto LAB_c046e7c8;
            goto switchD_c046e94c_caseD_2;
          }
          auStack_48[1] = 0;
          auStack_48[2] = 0;
          auStack_48[3] = 0;
          auStack_48[6] = 0;
          auStack_48[0] = 0x20;
          auStack_48[4] = 0xffffffff;
          auStack_48[5] = 0x7fffffff;
          auStack_48[7] = 8;
          if ((int)*ppppuVar15 << 0x1f < 0) {
            ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
          }
          else {
            ppppuVar14 = ppppuVar16;
          }
          disableIRQinterrupts();
          *ppppuVar14 = (uint ***)((uint)*ppppuVar14 | 0x20000);
          uVar17 = uVar9 & 0xffffff00;
          bVar21 = (uVar9 >> 0x1b & 1) != 0;
          iVar2 = (**(code **)piVar3[0xb])(ppppuVar16,auStack_48);
          if (iVar2 < 0) {
            if ((int)*ppppuVar15 << 0x1f < 0) {
              ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
            }
            else {
              ppppuVar14 = ppppuVar16;
            }
            disableIRQinterrupts();
            pppuVar8 = *ppppuVar14;
            *ppppuVar14 = (uint ***)((uint)pppuVar8 | 1);
            uVar18 = uVar17 & 0xffffff00;
            bVar21 = (uVar17 >> 0x1b & 1) != 0;
            if ((int)pppuVar8 << 0x1f < 0) {
              __lock_page(ppppuVar16);
            }
            piVar6 = (int *)page_mapping(ppppuVar16);
            cVar20 = SBORROW4((int)piVar3,(int)piVar6);
            uVar17 = uVar18;
            if (piVar3 == piVar6) {
              if (iVar2 == -0x1c) {
                disableIRQinterrupts();
                piVar3[0xc] = piVar3[0xc] | 2;
                uVar17 = uVar18 & 0xffffff00;
                bVar21 = (uVar18 >> 0x1b & 1) != 0;
                cVar20 = (uVar18 >> 0x1c & 1) != 0;
              }
              else {
                disableIRQinterrupts();
                piVar3[0xc] = piVar3[0xc] | 1;
                uVar17 = uVar18 & 0xffffff00;
                bVar21 = (uVar18 >> 0x1b & 1) != 0;
                cVar20 = (uVar18 >> 0x1c & 1) != 0;
              }
            }
            unlock_page(ppppuVar16);
          }
          else {
            cVar20 = SBORROW4(iVar2,0x80000);
            if (iVar2 == 0x80000) {
              if ((int)*ppppuVar15 << 0x1f < 0) {
                ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
              }
              else {
                ppppuVar14 = ppppuVar16;
              }
              disableIRQinterrupts();
              *ppppuVar14 = (uint ***)((uint)*ppppuVar14 & 0xfffdffff);
              uVar9 = uVar17 & 0xffffff00;
              goto switchD_c046e94c_caseD_2;
            }
          }
          in_cpsr = uVar17;
          if (-1 < (int)ppppuVar15[-5] << 0x12) {
            if ((int)*ppppuVar15 << 0x1f < 0) {
              ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
            }
            else {
              ppppuVar14 = ppppuVar16;
            }
            disableIRQinterrupts();
            *ppppuVar14 = (uint ***)((uint)*ppppuVar14 & 0xfffdffff);
            in_cpsr = uVar17 & 0xffffff00;
            bVar21 = (uVar17 >> 0x1b & 1) != 0;
            cVar20 = (uVar17 >> 0x1c & 1) != 0;
          }
          HintPreloadData(0xc0834580);
          do {
            ExclusiveAccess(0xc0834580);
            iVar2 = DAT_c0834580 + 1;
            bVar1 = (bool)hasExclusiveAccess(0xc0834580);
          } while (!bVar1);
          HintPreloadData(0xc0842408);
          do {
            ExclusiveAccess(0xc0842408);
            iVar10 = _DAT_c0842408 + 1;
            bVar1 = (bool)hasExclusiveAccess(0xc0842408);
          } while (!bVar1);
          iVar7 = (int)ppppuVar15[-5] << 0x12;
          DAT_c0834580 = iVar2;
          _DAT_c0842408 = iVar10;
          uVar22 = CONCAT44(iVar7,&DAT_c0834580);
          if (-1 < iVar7) {
            if ((int)*ppppuVar15 << 0x1f < 0) {
              ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
            }
            else {
              ppppuVar14 = ppppuVar16;
            }
            uVar22 = CONCAT44(iVar7,&DAT_c0834580);
            if (-1 < (int)*ppppuVar14 << 0x1b) {
              pppuVar8 = *ppppuVar15;
              iVar2 = (int)pppuVar8 << 0x1f;
              if (iVar2 < 0) {
                ppppuVar14 = (uint ****)((int)pppuVar8 - 1);
              }
              else {
                ppppuVar14 = ppppuVar16;
              }
              disableIRQinterrupts();
              pppuVar11 = *ppppuVar14;
              *ppppuVar14 = (uint ***)((uint)pppuVar11 | 1);
              in_cpsr = in_cpsr & 0xffffff00;
              iVar10 = (int)pppuVar11 << 0x1f;
              uVar22 = CONCAT44((uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 |
                                             (((uint)pppuVar8 & 2) != 0) << 2 | cVar20 << 1 | bVar21
                                            ) << 0x1b,iVar10);
              if (-1 < iVar10) {
                if ((int)*ppppuVar15 << 0x1f < 0) {
                  ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
                }
                else {
                  ppppuVar14 = ppppuVar16;
                }
                if ((-1 < (int)*ppppuVar14 << 0x1b) && (-1 < (int)ppppuVar15[-5] << 0x12)) {
                  piVar3 = (int *)page_mapping(ppppuVar16);
                  goto LAB_c046e7b4;
                }
                goto switchD_c046e94c_caseD_1;
              }
            }
          }
          goto LAB_c046e44e;
        }
LAB_c046e7b4:
        if (((uint)ppppuVar15[-5] & 0x1800) == 0) goto switchD_c046e94c_caseD_4;
        iVar2 = try_to_release_page(ppppuVar16,*(undefined4 *)(param_3 + 4));
        uVar9 = in_cpsr;
        if (iVar2 == 0) goto switchD_c046e94c_caseD_2;
        if (piVar3 != (int *)0x0) goto LAB_c046e7c8;
LAB_c046e980:
        if ((int)*ppppuVar15 << 0x1f < 0) {
          ppppuVar14 = (uint ****)((int)*ppppuVar15 - 1);
        }
        else {
          ppppuVar14 = ppppuVar16;
        }
        if (ppppuVar14[4] != (uint ***)0x1) goto switchD_c046e94c_caseD_1;
        uVar17 = unlock_page(ppppuVar16);
        ppppuVar16 = ppppuVar15 + -1;
        HintPreloadData(ppppuVar16);
        do {
          ExclusiveAccess(ppppuVar16);
          pppuVar8 = *ppppuVar16;
          bVar1 = (bool)hasExclusiveAccess(ppppuVar16);
        } while (!bVar1);
        *ppppuVar16 = (uint ***)((int)pppuVar8 - 1U);
        uVar22 = (ulonglong)uVar17;
        uVar23 = (ulonglong)uVar17;
        if ((uint ***)((int)pppuVar8 - 1U) == (uint ***)0x0) goto LAB_c046e7ea;
        iStack_70 = iStack_70 + 1;
      }
LAB_c046e45a:
    } while (param_1 != (uint ***)*param_1);
  }
  free_hot_cold_page_list(&ppppuStack_50,1);
  if (&ppppuStack_58 != (uint *****)ppppuStack_58) {
    pppuVar8 = (uint ***)*param_1;
    ppppuStack_58[1] = param_1;
    *param_1 = (uint **)ppppuStack_58;
    *ppppuStack_54 = pppuVar8;
    pppuVar8[1] = (uint **)ppppuStack_54;
  }
  *param_5 = *param_5 + iVar19;
  *param_7 = *param_7 + iStack_88;
  *param_6 = *param_6 + iStack_80;
  *param_8 = *param_8 + iStack_84;
  *param_9 = *param_9 + iStack_74;
  return iStack_70;
switchD_c046e94c_caseD_4:
  if (piVar3 != (int *)0x0) {
LAB_c046e7c8:
    uVar23 = __remove_mapping(piVar3,ppppuVar16,1);
    if ((int)uVar23 != 0) {
      if ((int)*ppppuVar15 << 0x1f < 0) {
        ppppuVar16 = (uint ****)((int)*ppppuVar15 - 1);
      }
      *ppppuVar16 = (uint ***)((uint)*ppppuVar16 & 0xfffffffe);
LAB_c046e7ea:
      uVar22 = uVar23;
      ppppuStack_50[1] = (uint ***)ppppuVar15;
      iStack_70 = iStack_70 + 1;
      *ppppuVar15 = (uint ***)ppppuStack_50;
      ppppuVar15[1] = (uint ***)&ppppuStack_50;
      ppppuStack_50 = ppppuVar15;
      goto LAB_c046e45a;
    }
  }
  goto switchD_c046e94c_caseD_1;
}
