// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、memmove、memset、__overflow、putwc_unlocked，使用字符串 "%.*s "，并访问全局量 LAB_41e0d73e，根据条件分支处理。
// 名称：FUN_41e0d720
// 地址：0x41e0d720
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0d720(undefined4 *param_1)

{
  byte *__src;
  __FILE *p_Var1;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  size_t sVar8;
  size_t __n;
  byte *__n_00;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_30;

  iVar2 = param_1[6];
  pbVar7 = (byte *)param_1[7];
  pbVar5 = (byte *)(param_1[4] + iVar2);
  if (pbVar5 < pbVar7) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_41e0d73e:
    sVar8 = param_1[5];
    if (sVar8 == 0) {
      __n = param_1[1];
      if (__n != 0) {
        if (pbVar7 + __n < (byte *)param_1[8]) {
          memmove(pbVar5 + __n,pbVar5,(int)pbVar7 - (int)pbVar5);
          param_1[7] = param_1[7] + __n;
          memset(pbVar5,0x20,__n);
          pbVar5 = pbVar5 + __n;
        }
        else {
          sVar8 = 0;
          do {
            p_Var1 = (__FILE *)*param_1;
            if (p_Var1->_mode < 1) {
              pcVar4 = p_Var1->_IO_write_ptr;
              if (pcVar4 < p_Var1->_IO_write_end) {
                p_Var1->_IO_write_ptr = pcVar4 + 1;
                *pcVar4 = ' ';
              }
              else {
                __overflow(p_Var1,0x20);
              }
            }
            else {
              putwc_unlocked(L' ',p_Var1);
            }
            sVar8 = sVar8 + 1;
          } while (__n != sVar8);
        }
        param_1[5] = __n;
        sVar8 = __n;
        goto LAB_41e0d782;
      }
      pbVar7 = (byte *)param_1[7];
      __n_00 = pbVar7 + -(int)pbVar5;
      __src = memchr(pbVar5,10,(size_t)__n_00);
      pbVar6 = pbVar5;
    }
    else {
LAB_41e0d782:
      pbVar7 = (byte *)param_1[7];
      __n_00 = pbVar7 + -(int)pbVar5;
      __src = memchr(pbVar5,10,(size_t)__n_00);
      if ((int)sVar8 < 0) {
        param_1[5] = 0;
        sVar8 = 0;
      }
      pbVar6 = pbVar5;
    }
    if (__src == (byte *)0x0) {
      if (__n_00 + sVar8 < (byte *)param_1[2]) {
        param_1[5] = __n_00 + sVar8;
        param_1[4] = (int)pbVar7 - param_1[6];
        return;
      }
      iVar12 = param_1[3];
      pbVar9 = (byte *)param_1[2] + -1;
      if (iVar12 < 0) {
LAB_41e0da48:
        param_1[5] = __n_00 + sVar8;
        param_1[7] = pbVar7 + ((int)pbVar9 - (int)(__n_00 + sVar8));
        param_1[4] = (int)(pbVar7 + ((int)pbVar9 - (int)(__n_00 + sVar8))) - param_1[6];
        return;
      }
      __src = pbVar7;
LAB_41e0d81e:
      pbVar5 = pbVar6 + (int)(pbVar9 + (1 - sVar8));
      if (CARRY4((uint)pbVar6,(uint)(pbVar9 + (1 - sVar8)))) {
        pbVar9 = pbVar5 + 1;
      }
      else {
        iVar11 = *(int *)((undefined *)0x14 + iVar2);
        pbVar10 = pbVar5;
        do {
          pbVar3 = pbVar10;
          if ((int)((uint)*(ushort *)(iVar11 + (uint)*pbVar3 * 2) << 0x1f) < 0) {
            pbVar9 = pbVar3 + 1;
            if (pbVar9 <= pbVar6) goto LAB_41e0d970;
            pbVar10 = pbVar9;
            if (pbVar3 < pbVar6) goto LAB_41e0d87e;
            goto LAB_41e0d872;
          }
          pbVar10 = pbVar3 + -1;
          pbVar9 = pbVar3;
        } while (pbVar6 <= pbVar3 + -1);
      }
      if (pbVar6 < pbVar9) {
        pbVar10 = pbVar9;
      }
      else {
        iVar11 = *(int *)((undefined *)0x14 + iVar2);
LAB_41e0d970:
        do {
          pbVar10 = pbVar5 + 1;
          if (__src <= pbVar10) {
            if (pbVar10 == __src) {
              pbVar5 = pbVar5 + 2;
              param_1[5] = 0;
              goto LAB_41e0d7f0;
            }
            break;
          }
          pbVar5 = pbVar10;
        } while (-1 < (int)((uint)*(ushort *)(iVar11 + (uint)*pbVar10 * 2) << 0x1f));
        pbVar9 = pbVar10;
        do {
          pbVar9 = pbVar9 + 1;
        } while ((int)((uint)*(ushort *)(iVar11 + (uint)*pbVar9 * 2) << 0x1f) < 0);
      }
      goto LAB_41e0d87e;
    }
    iVar11 = param_1[2];
    if ((int)(__src + (sVar8 - (int)pbVar6)) < iVar11) {
      param_1[5] = 0;
      pbVar5 = __src + 1;
    }
    else {
      iVar12 = param_1[3];
      pbVar9 = (byte *)(iVar11 + -1);
      if (-1 < iVar12) goto LAB_41e0d81e;
      if (pbVar7 <= __src) goto LAB_41e0da48;
      memmove(pbVar6 + ((int)pbVar9 - sVar8),__src,(int)pbVar7 - (int)__src);
      iVar12 = param_1[5];
      pbVar5 = pbVar6 + iVar11;
      param_1[5] = 0;
      pbVar7 = (byte *)(param_1[7] - (int)(pbVar6 + (int)(pbVar9 + (-(int)__src - iVar12))));
      param_1[7] = pbVar7;
    }
    goto LAB_41e0d7f0;
  }
LAB_41e0d7f6:
  param_1[4] = (int)pbVar7 - iVar2;
  return;
  while (pbVar3 = pbVar10 + -1, (int)((uint)*(ushort *)(iVar11 + (uint)pbVar10[-1] * 2) << 0x1f) < 0
        ) {
LAB_41e0d872:
    pbVar10 = pbVar3;
    if (pbVar6 == pbVar10) break;
  }
LAB_41e0d87e:
  if (pbVar9 == pbVar6 + (int)(__n_00 + 1)) {
    if (param_1[8] - (int)pbVar10 <= iVar12) goto LAB_41e0d892;
LAB_41e0d8ee:
    iVar11 = (int)pbVar9 - (int)(pbVar10 + 1);
  }
  else {
    iVar11 = (int)pbVar9 - (int)(pbVar10 + 1);
    if (iVar11 < iVar12) {
LAB_41e0d892:
      if (pbVar9 < pbVar7) {
        if (iVar12 + 1 < param_1[8] - (int)pbVar7) {
          sVar8 = (int)pbVar7 - (int)pbVar9;
          memmove(pbVar10 + iVar12 + 1,pbVar9,sVar8);
          iVar11 = param_1[3];
          pbVar5 = pbVar10 + 1;
          *pbVar10 = 10;
          pbVar9 = pbVar10 + iVar11 + 1;
          __n_00 = pbVar9 + (sVar8 - (int)pbVar6);
          local_30 = (int)pbVar9 - (int)pbVar6;
        }
        else {
          FUN_41db7a70(*param_1,"%.*s\n",(int)pbVar10 - param_1[6]);
          pbVar5 = (byte *)param_1[6];
          iVar11 = (int)pbVar9 - (int)pbVar5;
          __n_00 = pbVar6 + ((int)__n_00 - (int)pbVar5);
          pbVar6 = pbVar5;
          local_30 = iVar11;
        }
        goto LAB_41e0d902;
      }
      goto LAB_41e0d8ee;
    }
  }
  pbVar5 = pbVar10 + 1;
  local_30 = (int)pbVar9 - (int)pbVar6;
  *pbVar10 = 10;
LAB_41e0d902:
  iVar12 = param_1[3];
  if ((iVar11 < iVar12) &&
     ((pbVar9 != pbVar6 + (int)(__n_00 + 1) || (param_1[8] - (int)pbVar9 < iVar12)))) {
    if (0 < iVar12) {
      iVar11 = 0;
      do {
        p_Var1 = (__FILE *)*param_1;
        if (p_Var1->_mode < 1) {
          pcVar4 = p_Var1->_IO_write_ptr;
          if (pcVar4 < p_Var1->_IO_write_end) {
            p_Var1->_IO_write_ptr = pcVar4 + 1;
            *pcVar4 = ' ';
          }
          else {
            __overflow(p_Var1,0x20);
          }
        }
        else {
          putwc_unlocked(L' ',p_Var1);
        }
        iVar12 = param_1[3];
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar12);
    }
  }
  else if (0 < iVar12) {
    iVar11 = 0;
    pbVar7 = pbVar5;
    do {
      pbVar5 = pbVar7 + 1;
      *pbVar7 = 0x20;
      iVar11 = iVar11 + 1;
      iVar12 = param_1[3];
      pbVar7 = pbVar5;
    } while (iVar11 < iVar12);
  }
  if (pbVar5 < pbVar9) {
    memmove(pbVar5,pbVar9,(size_t)(pbVar6 + ((int)__n_00 - (int)pbVar9)));
    iVar12 = param_1[3];
  }
  if (iVar12 == 0) {
    iVar12 = -1;
  }
  pbVar7 = pbVar5 + ((int)__n_00 - local_30);
  param_1[5] = iVar12;
  param_1[7] = pbVar7;
LAB_41e0d7f0:
  if (pbVar7 <= pbVar5) goto code_r0x41e0d7f4;
  goto LAB_41e0d73e;
code_r0x41e0d7f4:
  iVar2 = param_1[6];
  goto LAB_41e0d7f6;
}
