// 功能：功能未能确认；可见对 _rtw_memset 的调用。
// 名称：rtw_rsne_info_parse
// 地址：0x23ef4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_rsne_info_parse(char *param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;

  _rtw_memset(param_3,0,0x28);
  pcVar5 = param_1 + param_2;
  if ((((param_1 + 4 <= pcVar5) && (*param_1 == '0')) && ((uint)(byte)param_1[1] == param_2 - 2U))
     && (*(short *)(param_1 + 2) == 1)) {
    if (pcVar5 < param_1 + 8) {
      if (pcVar5 == param_1 + 4) {
        return 1;
      }
    }
    else {
      *param_3 = param_1 + 4;
      pcVar3 = param_1 + 10;
      if (pcVar5 < pcVar3) {
        if (pcVar5 == param_1 + 8) {
          return 1;
        }
      }
      else {
        uVar1 = *(ushort *)(param_1 + 8);
        pcVar2 = pcVar3 + (uint)uVar1 * 4;
        if (pcVar5 < pcVar2) {
          if (pcVar5 == pcVar3) {
            return 1;
          }
        }
        else {
          *(ushort *)(param_3 + 1) = uVar1;
          param_3[2] = pcVar3;
          pcVar6 = pcVar2 + 2;
          if (pcVar5 < pcVar6) {
            if (pcVar5 == pcVar2) {
              return 1;
            }
          }
          else {
            pcVar4 = pcVar6 + (uint)CONCAT11(pcVar2[1],pcVar3[(uint)uVar1 * 4]) * 4;
            if (pcVar5 < pcVar4) {
              if (pcVar5 == pcVar6) {
                return 1;
              }
            }
            else {
              *(ushort *)(param_3 + 3) = CONCAT11(pcVar2[1],pcVar3[(uint)uVar1 * 4]);
              param_3[4] = pcVar6;
              if (pcVar5 < pcVar4 + 2) {
                if (pcVar5 == pcVar4) {
                  return 1;
                }
              }
              else {
                param_3[5] = pcVar4;
                pcVar3 = pcVar4 + 4;
                if (pcVar5 < pcVar3) {
                  if (pcVar5 == pcVar4 + 2) {
                    return 1;
                  }
                }
                else {
                  pcVar2 = pcVar3 + (uint)*(ushort *)(pcVar4 + 2) * 0x10;
                  if (pcVar2 <= pcVar5) {
                    *(ushort *)(param_3 + 6) = *(ushort *)(pcVar4 + 2);
                    param_3[7] = pcVar3;
                    if (pcVar2 + 4 <= pcVar5) {
                      param_3[8] = pcVar2;
                      return 1;
                    }
                    if (pcVar5 == pcVar2) {
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(undefined1 *)(param_3 + 9) = 1;
  return 0;
}
