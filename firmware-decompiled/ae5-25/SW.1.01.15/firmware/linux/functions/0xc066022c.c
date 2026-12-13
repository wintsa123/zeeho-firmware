// 功能：功能未能确认；可见对 tcp_match_skb_to_sack、disableIRQinterrupts 的调用。
// 名称：tcp_sacktag_walk
// 地址：0xc066022c
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_sacktag_walk(int *param_1,int param_2,undefined4 *param_3,int param_4,int param_5,
                    int param_6,char param_7)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  char cVar12;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;

  piVar11 = (int *)(param_2 + 0xd4);
  do {
    if (((piVar11 == param_1) || ((int *)*(int *)(param_2 + 0x194) == param_1)) ||
       (-1 < param_1[6] - param_6)) {
      return (int)param_1;
    }
    if (((param_3 == (undefined4 *)0x0) || (-1 < param_1[6] - param_3[1])) ||
       (iVar3 = tcp_match_skb_to_sack(param_2,param_1,*param_3), iVar3 < 1)) {
      uVar4 = *(int *)(param_2 + 0x108) >> 0x10;
      uVar10 = *(int *)(param_2 + 0x108) * 0x10000;
      if (((uVar4 != (uVar4 & *(uint *)(param_2 + 0xfc)) ||
            uVar10 != (uVar10 & *(uint *)(param_2 + 0xf8))) ||
          ((param_7 == '\0' && ((*(byte *)((int)param_1 + 0x25) & 6) == 2)))) ||
         (uVar4 = param_1[0x15], param_1[0x16] == 0 || uVar4 != param_1[0x16])) {
LAB_c06602b8:
        disableIRQinterrupts();
        iRam0000012c = iRam0000012c + 1;
LAB_c06602d0:
        iVar3 = tcp_match_skb_to_sack(param_2,param_1,param_5,param_6);
        if (iVar3 < 0) {
          return (int)param_1;
        }
        cVar12 = param_7;
        if (iVar3 != 0) goto LAB_c0660332;
        goto LAB_c06602e4;
      }
      iVar8 = *(int *)(param_2 + 0x398);
      iVar3 = param_1[7];
      if (-1 < iVar8 - iVar3) goto LAB_c06602b8;
      piVar7 = *(int **)(param_2 + 0xd4);
      if (piVar11 == piVar7) {
        piVar7 = (int *)0x0;
      }
      if (piVar7 == param_1) goto LAB_c06602b8;
      piVar7 = (int *)param_1[1];
      if (piVar11 == piVar7) goto LAB_c0660514;
      if (((*(byte *)((int)piVar7 + 0x25) & 7) != 1) ||
         ((int)((uint)*(byte *)((int)piVar7 + 0x27) << 0x1e) < 0)) goto LAB_c06602b8;
      iVar6 = param_1[6];
      if ((-1 < iVar6 - param_5) && (-1 < param_6 - iVar3)) {
        uStack_3c = (uint)*(ushort *)(param_1 + 8);
        if (uStack_3c == 1) {
          uStack_40 = uVar4;
        }
        else {
          uStack_40 = (uint)*(ushort *)((int)param_1 + 0x22);
        }
        uStack_38 = (uint)*(ushort *)(piVar7 + 8);
        if (uStack_38 == 1) {
          uVar10 = piVar7[0x15];
        }
        else {
          uVar10 = (uint)*(ushort *)((int)piVar7 + 0x22);
        }
        if (uVar10 == uStack_40) {
          uVar10 = uVar4;
          goto LAB_c0660414;
        }
        goto LAB_c06602b8;
      }
      if ((-1 < param_5 - iVar3) || (*(ushort *)(param_1 + 8) < 2)) {
LAB_c066051c:
        if (param_1 == (int *)0x0) goto LAB_c06602d0;
        goto LAB_c06602e4;
      }
      if (iVar6 - param_5 < 0) goto LAB_c06602b8;
      uVar10 = param_6 - iVar6;
      if (((int)uVar10 < 0) || (uVar4 < uVar10)) goto LAB_c0660514;
      uStack_38 = (uint)*(ushort *)(piVar7 + 8);
      uStack_40 = (uint)*(ushort *)((int)param_1 + 0x22);
      if (uStack_38 == 1) {
        uVar4 = piVar7[0x15];
      }
      else {
        uVar4 = (uint)*(ushort *)((int)piVar7 + 0x22);
      }
      if (uStack_40 != uVar4) goto LAB_c06602b8;
      if (uVar10 == uStack_40) {
        uStack_3c = 1;
      }
      else {
        if ((int)uVar10 < (int)uStack_40) goto LAB_c066051c;
        uStack_3c = __divsi3();
        uVar10 = uStack_3c * uStack_40;
      }
LAB_c0660414:
      if ((((-1 < (int)((iVar8 - iVar6) - uVar10)) || (0x7fff7 < uVar10 + piVar7[0x15])) ||
          (0xffff < (int)(uStack_38 + uStack_3c))) ||
         (iVar3 = skb_shift(piVar7,param_1,uVar10), iVar3 == 0)) goto LAB_c06602b8;
      iVar3 = tcp_shifted_skb(param_2,param_1,param_4,uStack_3c,uVar10,uStack_40,param_7);
      if (iVar3 != 0) {
        if (piVar11 == *(int **)(param_2 + 0xd8)) {
          if (piVar7 == (int *)0x0) {
            *(uint *)(param_4 + 4) = *(int *)(param_4 + 4) + uStack_3c;
            goto LAB_c06602d0;
          }
        }
        else if (piVar7 == *(int **)(param_2 + 0xd8)) goto LAB_c0660490;
        piVar5 = (int *)*piVar7;
        if (piVar11 == piVar5) {
LAB_c0660514:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc0660514);
          (*pcVar1)();
        }
        uVar4 = piVar5[0x15];
        if (((piVar5[0x16] != 0 && uVar4 == piVar5[0x16]) && (piVar5 != *(int **)(param_2 + 0x194)))
           && ((*(byte *)((int)piVar5 + 0x25) & 7) == 1)) {
          uVar10 = (uint)*(ushort *)(piVar5 + 8);
          if (uVar10 == 1) {
            uVar9 = uVar4;
          }
          else {
            uVar9 = (uint)*(ushort *)((int)piVar5 + 0x22);
          }
          if (((uStack_40 == uVar9) && (piVar7[0x15] + uVar4 < 0x7fff8)) &&
             ((*(ushort *)(piVar7 + 8) + uVar10 < 0x10000 && (iVar3 = skb_shift(piVar7), iVar3 != 0)
              ))) {
            uStack_3c = uStack_3c + uVar10;
            tcp_shifted_skb(param_2,piVar5,param_4,uVar10,uVar4,uStack_40,0);
          }
        }
      }
LAB_c0660490:
      iVar3 = uStack_3c + *(int *)(param_4 + 4);
      *(int *)(param_4 + 4) = iVar3;
      if (piVar7 == (int *)0x0) goto LAB_c06602d0;
      if (piVar7 == param_1) goto LAB_c06602e8;
    }
    else {
      cVar12 = '\x01';
LAB_c0660332:
      uVar2 = tcp_sacktag_one(param_2,param_4,*(undefined1 *)((int)param_1 + 0x25),param_1[6],
                              param_1[7],cVar12,*(undefined2 *)(param_1 + 8),param_1 + 2);
      *(undefined1 *)((int)param_1 + 0x25) = uVar2;
      tcp_rate_skb_delivered(param_2,param_1,*(undefined4 *)(param_4 + 0x18));
      if (*(int *)(param_2 + 0x4cc) == 0) {
        iVar3 = *(int *)(param_2 + 0x398);
      }
      else if (*(int *)(param_2 + 0x52c) == 0) {
        iVar3 = *(int *)(param_2 + 900);
      }
      else {
        iVar3 = *(int *)(*(int *)(param_2 + 0x52c) + 0x18);
      }
      if (-1 < param_1[6] - iVar3) {
        piVar7 = (int *)*param_1;
        if (piVar11 == piVar7) {
          piVar7 = (int *)0x0;
        }
        *(int **)(param_2 + 0x52c) = piVar7;
      }
LAB_c06602e4:
      iVar3 = *(int *)(param_4 + 4);
LAB_c06602e8:
      *(uint *)(param_4 + 4) = (uint)*(ushort *)(param_1 + 8) + iVar3;
      piVar7 = param_1;
    }
    param_1 = (int *)*piVar7;
  } while( true );
}
