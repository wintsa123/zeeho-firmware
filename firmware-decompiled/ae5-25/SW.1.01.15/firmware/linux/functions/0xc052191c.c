// 功能：功能未能确认；块设备的入队路径（__blk_mq_run_hw_queue），调用 warn_slowpath_null、_find_next_bit_le、_clear_bit。
// 名称：__blk_mq_run_hw_queue
// 地址：0xc052191c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_mq_run_hw_queue(int ****param_1)

{
  int iVar1;
  int **ppiVar2;
  int *****pppppiVar3;
  int ***pppiVar4;
  int ****ppppiVar5;
  int ****ppppiVar6;
  int **ppiVar7;
  uint uVar8;
  int ***pppiVar9;
  undefined4 *****pppppuVar10;
  int iVar11;
  int ***pppiVar12;
  int ***pppiVar13;
  int iStack_4c;
  int *****pppppiStack_44;
  int *****pppppiStack_40;
  undefined4 *****pppppuStack_3c;
  undefined4 *****pppppuStack_38;
  int *****pppppiStack_34;
  undefined4 *****pppppuStack_30;
  undefined1 uStack_2c;

  pppppuStack_3c = &pppppuStack_3c;
  pppiVar12 = param_1[0xb];
  if (((uint)param_1[2] & 1) == 0) {
    pppppiStack_44 = (int *****)&pppppiStack_44;
    pppppiStack_40 = (int *****)&pppppiStack_44;
    pppppuStack_38 = pppppuStack_3c;
    if ((-1 < (int)param_1[7] << 0x1f) && (param_1[8] == (int ***)0x0)) {
      warn_slowpath_null("block/blk-mq.c",0x310);
    }
    pppiVar4 = param_1[0x10];
    pppiVar9 = (int ***)0x0;
    param_1[0x17] = (int ***)((int)param_1[0x17] + 1);
    if (pppiVar4 != (int ***)0x0) {
      do {
        pppiVar13 = param_1[0x11] + (int)pppiVar9 * 2;
        if (param_1[0x11][(int)pppiVar9 * 2] != (int **)0x0) {
          pppiVar4 = param_1[0xf];
          iVar11 = 0;
          while( true ) {
            ppiVar2 = (int **)_find_next_bit_le(pppiVar13,pppiVar13[1],iVar11);
            uVar8 = ((int)pppiVar9 << ((uint)pppiVar4 & 0xff)) + (int)ppiVar2;
            if (pppiVar13[1] <= ppiVar2) break;
            ppiVar7 = param_1[0x12][uVar8];
            _clear_bit(uVar8 & ~(-1 << ((uint)param_1[0xf] & 0xff)),
                       param_1[0x11] + (uVar8 >> ((uint)param_1[0xf] & 0xff)) * 2);
            if (ppiVar7 != (int **)*ppiVar7) {
              ppppiVar5 = (int ****)*ppiVar7;
              pppppiVar3 = (int *****)ppiVar7[1];
              ppppiVar5[1] = (int ***)pppppiStack_40;
              *pppppiStack_40 = ppppiVar5;
              *pppppiVar3 = (int ****)&pppppiStack_44;
              *ppiVar7 = (int *)ppiVar7;
              ppiVar7[1] = (int *)ppiVar7;
              pppppiStack_40 = pppppiVar3;
            }
            iVar11 = (int)ppiVar2 + 1;
          }
          pppiVar4 = param_1[0x10];
        }
        pppiVar9 = (int ***)((int)pppiVar9 + 1);
      } while (pppiVar9 < pppiVar4);
    }
    if ((((param_1 != (int ****)*param_1) || (param_1 != (int ****)param_1[1])) &&
        (param_1 != (int ****)*param_1)) && (param_1 != (int ****)*param_1)) {
      pppppiVar3 = (int *****)*param_1;
      ppppiVar5 = (int ****)param_1[1];
      pppppiVar3[1] = (int ****)&pppppiStack_44;
      *ppppiVar5 = (int ***)pppppiStack_44;
      pppppiStack_44[1] = ppppiVar5;
      *param_1 = (int ***)param_1;
      param_1[1] = (int ***)param_1;
      pppppiStack_44 = pppppiVar3;
    }
    iStack_4c = 0;
    if (&pppppiStack_44 != (int ******)pppppiStack_44) {
      iVar11 = 0;
      pppppuVar10 = (undefined4 *****)0x0;
      do {
        pppppiVar3 = pppppiStack_44;
        ppppiVar5 = *pppppiStack_44;
        ppppiVar6 = pppppiStack_44[1];
        ppppiVar5[1] = (int ***)ppppiVar6;
        *ppppiVar6 = (int ***)ppppiVar5;
        *pppppiStack_44 = (int ****)pppppiStack_44;
        pppppiVar3[1] = (int ****)pppppiVar3;
        pppppiStack_34 = pppppiVar3;
        uStack_2c = &pppppiStack_44 == (int ******)pppppiStack_44;
        pppppuStack_30 = pppppuVar10;
        iVar1 = (*(code *)*pppiVar12[0x1b])(param_1,&pppppiStack_34);
        if (iVar1 == 1) {
          pppppiStack_44[1] = (int ****)pppppiVar3;
          *pppppiVar3 = (int ****)pppppiStack_44;
          pppppiVar3[1] = (int ****)&pppppiStack_44;
          pppppiStack_44 = pppppiVar3;
          __blk_mq_requeue_request(pppppiVar3);
          break;
        }
        if (iVar1 == 2) {
LAB_c05219e0:
          pppppiVar3[0x27] = (int ****)0xfffffffb;
          blk_mq_end_request(pppppiVar3,0xfffffffb);
        }
        else {
          if (iVar1 != 0) {
            printk(&DAT_c0760a3c);
            goto LAB_c05219e0;
          }
          iVar11 = iVar11 + 1;
        }
        if (pppppuVar10 == (undefined4 *****)0x0) {
          if (pppppiStack_44 != pppppiStack_40) {
            pppppuVar10 = &pppppuStack_3c;
          }
        }
      } while (&pppppiStack_44 != (int ******)pppppiStack_44);
      if ((iVar11 != 0) && (iStack_4c = 0x20 - LZCOUNT(iVar11), 5 < iStack_4c)) {
        iStack_4c = 6;
      }
    }
    pppppiVar3 = pppppiStack_40;
    param_1[iStack_4c + 0x18] = (int ***)((int)param_1[iStack_4c + 0x18] + 1);
    if (&pppppiStack_44 != (int ******)pppppiStack_44) {
      if (&pppppiStack_44 != (int ******)pppppiStack_44) {
        ppppiVar5 = (int ****)*param_1;
        pppppiStack_44[1] = param_1;
        *param_1 = (int ***)pppppiStack_44;
        *pppppiVar3 = ppppiVar5;
        ppppiVar5[1] = (int ***)pppppiVar3;
      }
      blk_mq_run_hw_queue(param_1,1);
    }
  }
  return;
}
