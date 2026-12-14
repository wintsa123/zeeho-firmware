// 功能：实现 phy_DecryptBBPgParaFile：处理相关业务逻辑；调用 memset、strsep、strlen，使用字符串 "\r "，根据条件分支处理，包含循环遍历。
// 名称：phy_DecryptBBPgParaFile
// 地址：0xa00dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_DecryptBBPgParaFile(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  char acStack_9f [27];
  char *local_84;
  char cStack_80;
  undefined2 local_7f;
  undefined1 auStack_7d [91];
  undefined1 uStack_22;
  char cStack_21;

  local_7f = 0;
  memset(auStack_7d,0,0x5d);
  pcVar3 = &cStack_80;
  do {
    cVar6 = (char)pcVar3;
    pcVar3 = pcVar3 + 1;
    *pcVar3 = (char)&uStack_22 - cVar6;
  } while (pcVar3 != &cStack_21);
  local_84 = param_2;
  pcVar3 = strsep(&local_84,"\r\n");
  cVar6 = '\0';
  while (pcVar3 != (char *)0x0) {
    bVar2 = cVar6 * '\x03';
    pcVar5 = pcVar3 + -1;
    while ((pcVar4 = (char *)strlen(pcVar3), pcVar5 + (1 - (int)pcVar3) < pcVar4 &&
           (pcVar1 = pcVar5 + 1, *pcVar1 != '\0'))) {
      pcVar5 = pcVar5 + 1;
      *pcVar5 = acStack_9f[(byte)(*pcVar1 - (bVar2 & 0x7f))] + ' ';
      bVar2 = bVar2 + 3;
    }
    if (*pcVar3 != '\0') {
      cVar6 = cVar6 + '\x01';
    }
    pcVar3[(int)pcVar4] = '\n';
    pcVar3 = strsep(&local_84,"\r\n");
  }
  return;
}
