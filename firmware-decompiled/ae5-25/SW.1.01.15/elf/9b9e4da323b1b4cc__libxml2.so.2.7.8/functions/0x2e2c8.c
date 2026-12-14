// 功能：实现 xmlEncodeSpecialChars：转换、编码或序列化数据；调用 FUN_0002da4a、builtin_strncpy，使用字符串 "xmlEncodeSpecialChars: malloc failed"，并访问全局量 LAB_0002e352，根据条件分支处理。
// 名称：xmlEncodeSpecialChars
// 地址：0x2e2c8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * xmlEncodeSpecialChars(undefined4 param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;

  pcVar1 = (char *)0x0;
  if (param_2 != 0) {
    pcVar1 = (char *)(*xmlMalloc)(1000);
    if (pcVar1 == (char *)0x0) {
      FUN_0002da4a("xmlEncodeSpecialChars: malloc failed");
    }
    else {
      pcVar7 = (char *)(param_2 + -1);
      iVar6 = 1000;
      pcVar2 = pcVar1;
      while (pcVar7 = pcVar7 + 1, *pcVar7 != '\0') {
        iVar4 = (int)pcVar1 - (int)pcVar2;
        pcVar5 = pcVar1;
        if (iVar6 + -9 <= iVar4) {
          iVar6 = iVar6 << 1;
          pcVar2 = (char *)(*xmlRealloc)(pcVar2,iVar6,xmlRealloc,iVar4,param_1,iVar4,param_3);
          if (pcVar2 == (char *)0x0) {
            FUN_0002da4a("xmlEncodeEntitiesReentrant: realloc failed");
            return (char *)0x0;
          }
          pcVar5 = pcVar2 + iVar4;
        }
        cVar3 = *pcVar7;
        if (cVar3 == '<') {
          cVar3 = 'l';
          *pcVar5 = '&';
LAB_0002e352:
          pcVar5[1] = cVar3;
          pcVar1 = pcVar5 + 4;
          pcVar5[2] = 't';
          pcVar5[3] = ';';
        }
        else {
          if (cVar3 == '>') {
            cVar3 = 'g';
            *pcVar5 = '&';
            goto LAB_0002e352;
          }
          if (cVar3 == '&') {
            *pcVar5 = '&';
            pcVar5[1] = 'a';
            pcVar5[2] = 'm';
            cVar3 = 'p';
LAB_0002e37e:
            pcVar5[3] = cVar3;
            pcVar1 = pcVar5 + 5;
            pcVar5[4] = ';';
          }
          else if (cVar3 == '\"') {
            builtin_strncpy(pcVar5,"&quot;",6);
            pcVar1 = pcVar5 + 6;
          }
          else {
            if (cVar3 == '\r') {
              cVar3 = '3';
              *pcVar5 = '&';
              pcVar5[1] = '#';
              pcVar5[2] = '1';
              goto LAB_0002e37e;
            }
            pcVar1 = pcVar5 + 1;
            *pcVar5 = cVar3;
          }
        }
      }
      *pcVar1 = '\0';
      pcVar1 = pcVar2;
    }
  }
  return pcVar1;
}
