// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003338f2
// 地址：0x3338f2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003338f2(char *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  char local_420 [1024];

  uVar2 = _DAT_ecddf810;
  if ((param_1 == (char *)0x0) || (param_2 = param_1, *param_1 == '\0')) {
    iVar3 = FUN_00327b44(param_1,param_2);
    if (0 < iVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_0d11f800,0xa273947,0xeef3943);
    }
  }
  else {
    FUN_00327e20(_DAT_ecddf810);
    FUN_00327d18(0xa5d3918);
    iVar3 = FUN_003279c8(uVar2,0x32d3931);
    if (iVar3 == 0) {
      FUN_00327c50(0x2563395f);
      iVar3 = FUN_00327b48();
      if (0 < iVar3) {
        FUN_00328010(*_DAT_0d11f800,0xee13975,_DAT_ecddf810,0xee1396f);
      }
    }
    else {
      _DAT_09ed39a5 = FUN_00328054(0x18e70);
      if (_DAT_09ed39a5 == 0) {
        iVar4 = FUN_00327b44();
        if (0 < iVar4) {
          FUN_00328010(*_DAT_ee19f805,0xec939a5,0x253139ad);
        }
        FUN_003278e0(iVar3);
      }
      else {
        FUN_003279f4(_DAT_09ed39a5,0,0x18e70);
        iVar4 = 0;
        while (iVar6 = FUN_003278f0(local_420,0x400,iVar3), iVar6 != 0) {
          pcVar5 = (char *)FUN_00327944(local_420,0x3d);
          if (pcVar5 != (char *)0x0) {
            if (pcVar5 == local_420) {
              iVar6 = FUN_00327b44();
              if (0 < iVar6) {
                FUN_00328010(*_DAT_0d11f800,0xe9939f5,local_420,0xe9939ef);
              }
            }
            else {
              *pcVar5 = '\0';
              for (pcVar8 = local_420;
                  ((cVar1 = *pcVar8, cVar1 == '\t' || cVar1 == ' ' || (cVar1 == '\r')) ||
                  (pcVar7 = pcVar5, cVar1 == '\n')); pcVar8 = pcVar8 + 1) {
              }
              while ((pcVar7 = pcVar7 + -1, pcVar8 < pcVar7 &&
                     (((cVar1 = *pcVar7, cVar1 == '\t' || cVar1 == ' ' || (cVar1 == '\r')) ||
                      (cVar1 == '\n'))))) {
                *pcVar7 = '\0';
              }
              do {
                do {
                  pcVar5 = pcVar5 + 1;
                  cVar1 = *pcVar5;
                } while (cVar1 == '\t' || cVar1 == ' ');
              } while ((cVar1 == '\r') || (cVar1 == '\n'));
              iVar6 = FUN_00327d28(pcVar5);
              for (pcVar7 = pcVar5 + iVar6 + -1;
                  (pcVar5 < pcVar7 &&
                  (((cVar1 = *pcVar7, cVar1 == '\t' || cVar1 == ' ' || (cVar1 == '\r')) ||
                   (cVar1 == '\n')))); pcVar7 = pcVar7 + -1) {
                *pcVar7 = '\0';
              }
              if ((*pcVar8 != '\0') && (*pcVar5 != '\0')) {
                for (; (iVar4 < 1000 && (*(char *)(_DAT_08d93ab9 + iVar4 * 0x66) != '\0'));
                    iVar4 = iVar4 + 1) {
                }
                if (999 < iVar4) {
                  iVar6 = FUN_00327b48();
                  if (0 < iVar6) {
                    FUN_00328010(*_DAT_0d11f800,0xde13ac5,iVar4,0xde13abf);
                  }
                  break;
                }
                iVar6 = FUN_00327d28(local_420);
                if (0x32 < iVar6) {
                  iVar6 = 0x32;
                }
                iVar9 = iVar4 * 0x66 + _DAT_088d3b05;
                FUN_00327da0(iVar9,pcVar8,iVar6);
                *(undefined1 *)(iVar9 + iVar6) = 0;
                iVar6 = FUN_00327d28(pcVar5);
                if (0x32 < iVar6) {
                  iVar6 = 0x32;
                }
                FUN_00327da0(iVar9 + 0x33,pcVar5,iVar6);
                *(undefined1 *)(iVar6 + iVar9 + 0x33) = 0;
              }
            }
          }
        }
        FUN_003278e4(iVar3);
        FUN_00327c50(0xb5433b4b);
      }
    }
  }
  return;
}
