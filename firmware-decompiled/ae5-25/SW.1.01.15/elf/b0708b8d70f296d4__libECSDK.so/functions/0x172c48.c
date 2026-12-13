// 功能：OurReader：读取 Comment。
// 名称：readComment
// 地址：0x172c48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::readComment() */

uint Json::OurReader::readComment(void)

{
  OurReader OVar1;
  char cVar2;
  OurReader *in_r0;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;

  pcVar6 = *(char **)(in_r0 + 0x70);
  iVar3 = getNextChar(in_r0);
  if (iVar3 == 0x2a) {
    uVar4 = readCStyleComment(in_r0);
  }
  else {
    if (iVar3 != 0x2f) {
      return 0;
    }
    uVar4 = readCppStyleComment(in_r0);
  }
  if (uVar4 == 0) {
    return 0;
  }
  OVar1 = in_r0[0xa0];
  if ((byte)OVar1 == 0) {
    return uVar4;
  }
  pcVar5 = *(char **)(in_r0 + 0x74);
  if (pcVar5 != (char *)0x0) {
    if (pcVar5 < pcVar6 + -1) {
      if (*pcVar5 != '\n' && *pcVar5 != '\r') {
        do {
          if (pcVar5 == pcVar6 + -2) goto LAB_00172c9e;
          pcVar5 = pcVar5 + 1;
        } while (*pcVar5 != '\r' && *pcVar5 != '\n');
      }
    }
    else {
LAB_00172c9e:
      if (((iVar3 == 0x2a) && (pcVar6 + -1 < *(char **)(in_r0 + 0x70))) &&
         (pcVar6[-1] != '\n' && pcVar6[-1] != '\r')) {
        do {
          if (*(char **)(in_r0 + 0x70) <= pcVar6) break;
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\r' && cVar2 != '\n');
      }
    }
  }
  addComment();
  return (uint)(byte)OVar1;
}
