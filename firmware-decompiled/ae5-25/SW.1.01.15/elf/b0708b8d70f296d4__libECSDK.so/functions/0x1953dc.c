// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0019b404、FUN_00195738，使用字符串 "%%%02X"，并访问全局量 DAT_003624dc，按多分支选择处理路径。
// 名称：FUN_001953dc
// 地址：0x1953dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001953dc(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  if (param_3 < 0) {
    return 0;
  }
  if (param_3 == 0) {
    sVar3 = strlen(param_2);
    uVar8 = sVar3 + 1;
    iVar4 = (*DAT_003624dc)(uVar8);
    if (iVar4 == 0) {
      return 0;
    }
    iVar7 = 0;
    if (uVar8 == 1) goto LAB_00195486;
  }
  else {
    uVar8 = param_3 + 1;
    iVar4 = (*DAT_003624dc)(uVar8);
    if (iVar4 == 0) {
      return 0;
    }
  }
  iVar2 = uVar8 - 2;
  pcVar6 = param_2 + -1;
  iVar7 = 0;
  uVar9 = uVar8;
  do {
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
    switch(cVar1) {
    case '-':
    case '.':
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case 'A':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'F':
    case 'G':
    case 'H':
    case 'I':
    case 'J':
    case 'K':
    case 'L':
    case 'M':
    case 'N':
    case 'O':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
    case 'Z':
    case '_':
    case 'a':
    case 'b':
    case 'c':
    case 'd':
    case 'e':
    case 'f':
    case 'g':
    case 'h':
    case 'i':
    case 'j':
    case 'k':
    case 'l':
    case 'm':
    case 'n':
    case 'o':
    case 'p':
    case 'q':
    case 'r':
    case 's':
    case 't':
    case 'u':
    case 'v':
    case 'w':
    case 'x':
    case 'y':
    case 'z':
    case '~':
      *(char *)(iVar4 + iVar7) = cVar1;
      iVar7 = iVar7 + 1;
      break;
    default:
      uVar8 = uVar8 + 2;
      if (uVar9 < uVar8) {
        uVar9 = uVar9 << 1;
        iVar4 = FUN_0019b404(iVar4,uVar9);
        if (iVar4 == 0) {
          return 0;
        }
      }
      iVar5 = iVar4 + iVar7;
      iVar7 = iVar7 + 3;
      FUN_00195738(iVar5,4,"%%%02X",cVar1,param_4);
    }
  } while (pcVar6 != param_2 + iVar2);
LAB_00195486:
  *(undefined1 *)(iVar4 + iVar7) = 0;
  return iVar4;
}
