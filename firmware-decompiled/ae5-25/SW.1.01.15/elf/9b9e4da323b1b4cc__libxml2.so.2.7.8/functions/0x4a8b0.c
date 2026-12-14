// 功能：实现 xmlURIUnescapeString：处理相关业务逻辑；调用 strlen、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlURIUnescapeString: out of memory "，并访问全局量 LAB_0004a98c，根据条件分支处理。
// 名称：xmlURIUnescapeString
// 地址：0x4a8b0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * xmlURIUnescapeString(char *param_1,size_t param_2,char *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  code *pcVar8;

  pcVar7 = (char *)0x0;
  if (param_1 != (char *)0x0) {
    if ((int)param_2 < 1) {
      param_2 = strlen(param_1);
    }
    if ((param_3 == (char *)0x0) &&
       (param_3 = (char *)(*xmlMallocAtomic)(param_2 + 1), param_3 == (char *)0x0)) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar8 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar8)(*puVar2,"xmlURIUnescapeString: out of memory\n");
      pcVar7 = param_3;
    }
    else {
      pcVar7 = param_3;
      while (param_2 != 0) {
        cVar5 = *param_1;
        if (((int)param_2 < 3) || (cVar5 != '%')) {
LAB_0004a98c:
          param_1 = param_1 + 1;
          param_2 = param_2 - 1;
          *pcVar7 = cVar5;
        }
        else {
          bVar1 = param_1[1];
          uVar6 = (uint)bVar1;
          uVar3 = uVar6 - 0x30 & 0xff;
          if (((9 < uVar3) && (5 < (uVar6 & 0xffffffdf) - 0x41)) ||
             ((9 < (byte)param_1[2] - 0x30 && (5 < ((byte)param_1[2] & 0xffffffdf) - 0x41))))
          goto LAB_0004a98c;
          if (uVar3 < 10) {
            *pcVar7 = (char)(uVar6 - 0x30);
          }
          else {
            if (uVar6 - 0x61 < 6) {
              cVar5 = bVar1 + 0xa9;
            }
            else {
              if (5 < uVar6 - 0x41) goto LAB_0004a934;
              cVar5 = bVar1 - 0x37;
            }
            *pcVar7 = cVar5;
          }
LAB_0004a934:
          bVar1 = param_1[2];
          uVar3 = (uint)bVar1;
          if ((uVar3 - 0x30 & 0xff) < 10) {
            *pcVar7 = (char)(uVar3 - 0x30) + *pcVar7 * '\x10';
          }
          else {
            if (uVar3 - 0x61 < 6) {
              cVar5 = *pcVar7;
              cVar4 = bVar1 + 0xa9;
            }
            else {
              if (5 < uVar3 - 0x41) goto LAB_0004a948;
              cVar5 = *pcVar7;
              cVar4 = bVar1 - 0x37;
            }
            *pcVar7 = cVar4 + cVar5 * '\x10';
          }
LAB_0004a948:
          param_1 = param_1 + 3;
          param_2 = param_2 - 3;
        }
        pcVar7 = pcVar7 + 1;
      }
      *pcVar7 = '\0';
      pcVar7 = param_3;
    }
  }
  return pcVar7;
}
