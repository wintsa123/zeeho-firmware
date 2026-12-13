// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：__xfrm_state_lookup_byaddr
// 地址：0xc068e4b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __xfrm_state_lookup_byaddr
              (int param_1,uint param_2,int *param_3,int *param_4,char param_5,ushort param_6)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;

  uVar3 = (uint)param_6;
  if (uVar3 == 2) {
    uVar4 = *param_4 + *param_3;
    uVar4 = (uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18) ^ 2;
  }
  else {
    uVar4 = uVar3;
    if (uVar3 == 10) {
      uVar4 = param_4[3] ^ param_4[2] ^ param_3[2] ^ param_3[3];
      uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18) ^ 10;
    }
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x6d4) +
                    ((uVar4 ^ uVar4 >> 0x10) & *(uint *)(param_1 + 0x6dc)) * 4);
  do {
    if ((piVar2 == (int *)0x0) || (piVar2 + -2 == (int *)0x0)) {
      return 0;
    }
    if ((*(ushort *)((int)piVar2 + 0x92) == uVar3) && (*(char *)(piVar2 + 10) == param_5)) {
      if (uVar3 == 10) {
        if (((piVar2[5] == *param_3 && param_3[1] == piVar2[6]) && param_3[2] == piVar2[7]) &&
            param_3[3] == piVar2[8]) {
          bVar1 = ((piVar2[0x25] == *param_4 && param_4[1] == piVar2[0x26]) &&
                  param_4[2] == piVar2[0x27]) && param_4[3] == piVar2[0x28];
          goto LAB_c068e52a;
        }
      }
      else if (piVar2[5] == *param_3) {
        bVar1 = piVar2[0x25] == *param_4;
LAB_c068e52a:
        if ((bVar1) && ((piVar2[0x1a] & param_2) == piVar2[0x19])) {
          piVar5 = piVar2 + 4;
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            iVar6 = *piVar5;
            if (iVar6 == 0) goto LAB_c068e558;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar6 + 1;
LAB_c068e558:
          if (iVar6 != 0) {
            return (int)(piVar2 + -2);
          }
        }
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
