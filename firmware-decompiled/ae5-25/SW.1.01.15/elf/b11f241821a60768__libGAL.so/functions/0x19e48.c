// 功能：功能未能确认；可见对 gcfDumpApi、strlen 的调用。
// 名称：gcfDumpApiData
// 地址：0x19e48
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcfDumpApiData(char *param_1,uint param_2)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  uint uVar4;

  if (DAT_00055500 == 0) {
    return 0;
  }
  if (param_1 == (char *)0x0) {
    gcfDumpApi("$$ <nil>");
  }
  else {
    if (param_2 == 0) {
      sVar2 = strlen(param_1);
      param_2 = sVar2 + 1;
    }
    uVar4 = 0;
    do {
      switch(param_2 - uVar4) {
      case 1:
        pcVar3 = param_1 + uVar4;
        pcVar1 = param_1 + uVar4;
        uVar4 = uVar4 + 1;
        gcfDumpApi("$$ 0x%08X: 0x%02X",pcVar3,*pcVar1);
        break;
      case 2:
        pcVar3 = param_1 + uVar4;
        pcVar1 = param_1 + uVar4;
        uVar4 = uVar4 + 2;
        gcfDumpApi("$$ 0x%08X: 0x%02X 0x%02X",pcVar3,*pcVar1,pcVar3[1]);
        break;
      case 3:
        pcVar3 = param_1 + uVar4;
        pcVar1 = param_1 + uVar4;
        uVar4 = uVar4 + 3;
        gcfDumpApi("$$ 0x%08X: 0x%02X 0x%02X 0x%02X",pcVar3,*pcVar1,pcVar3[1],pcVar3[2]);
        break;
      case 4:
        pcVar3 = param_1 + uVar4;
        pcVar1 = param_1 + uVar4;
        uVar4 = uVar4 + 4;
        gcfDumpApi("$$ 0x%08X: 0x%02X 0x%02X 0x%02X 0x%02X",pcVar3,*pcVar1,pcVar3[1],pcVar3[2],
                   pcVar3[3]);
        break;
      case 5:
        pcVar3 = param_1 + uVar4;
        pcVar1 = param_1 + uVar4;
        uVar4 = uVar4 + 5;
        gcfDumpApi("$$ 0x%08X: 0x%02X 0x%02X 0x%02X 0x%02X 0x%02X",pcVar3,*pcVar1,pcVar3[1],
                   pcVar3[2],pcVar3[3],pcVar3[4]);
        break;
      case 6:
        pcVar3 = param_1 + uVar4;
        pcVar1 = param_1 + uVar4;
        uVar4 = uVar4 + 6;
        gcfDumpApi("$$ 0x%08X: 0x%02X 0x%02X 0x%02X 0x%02X 0x%02X 0x%02X",pcVar3,*pcVar1,pcVar3[1],
                   pcVar3[2],pcVar3[3],pcVar3[4],pcVar3[5]);
        break;
      case 7:
        pcVar3 = param_1 + uVar4;
        pcVar1 = param_1 + uVar4;
        uVar4 = uVar4 + 7;
        gcfDumpApi("$$ 0x%08X: 0x%02X 0x%02X 0x%02X 0x%02X 0x%02X 0x%02X 0x%02X",pcVar3,*pcVar1,
                   pcVar3[1],pcVar3[2],pcVar3[3],pcVar3[4],pcVar3[5],pcVar3[6]);
        break;
      default:
        pcVar3 = param_1 + uVar4;
        pcVar1 = param_1 + uVar4;
        uVar4 = uVar4 + 8;
        gcfDumpApi("$$ 0x%08X: 0x%02X 0x%02X 0x%02X 0x%02X 0x%02X 0x%02X 0x%02X 0x%02X",pcVar3,
                   *pcVar1,pcVar3[1],pcVar3[2],pcVar3[3],pcVar3[4],pcVar3[5],pcVar3[6],pcVar3[7]);
      }
    } while (uVar4 < param_2);
  }
  gcfDumpApi("$$ **********");
  return 0;
}
