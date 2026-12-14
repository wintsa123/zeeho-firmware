// 功能：实现 xmlURIUnescapeString：处理相关业务逻辑；调用 strlen、FUN_00052fc4，使用字符串 "unescaping URI value "，并访问全局量 LAB_00053a90，根据条件分支处理。
// 名称：xmlURIUnescapeString
// 地址：0x53a70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * xmlURIUnescapeString(char *param_1,size_t param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;

  if (param_1 != (char *)0x0) {
    pcVar3 = param_3;
    if ((int)param_2 < 1) {
      param_2 = strlen(param_1);
      if (param_3 != (char *)0x0) goto joined_r0x00053af2;
      pcVar3 = (char *)(*xmlMallocAtomic)(param_2 + 1);
      param_3 = pcVar3;
      if (pcVar3 != (char *)0x0) goto joined_r0x00053af2;
    }
    else if ((param_3 != (char *)0x0) ||
            (param_3 = (char *)(*xmlMallocAtomic)(param_2 + 1), pcVar3 = param_3,
            param_3 != (char *)0x0)) {
      do {
        cVar1 = *param_1;
        if (((int)param_2 < 3) || (cVar1 != '%')) {
LAB_00053a90:
          param_1 = param_1 + 1;
          param_2 = param_2 - 1;
          *param_3 = cVar1;
          param_3 = param_3 + 1;
        }
        else {
          bVar2 = param_1[1];
          uVar5 = (uint)bVar2;
          uVar4 = uVar5 - 0x30 & 0xff;
          bVar7 = 8 < uVar4;
          bVar6 = uVar4 == 9;
          if (9 < uVar4) {
            bVar7 = 4 < uVar5 - 0x61;
            bVar6 = uVar5 - 0x61 == 5;
          }
          if (!bVar7 || bVar6) {
            if ((9 < (byte)param_1[2] - 0x30) && (5 < ((byte)param_1[2] & 0xffffffdf) - 0x41))
            goto LAB_00053a90;
            if (uVar4 < 10) {
              *param_3 = (char)(uVar5 - 0x30);
            }
            else {
              *param_3 = bVar2 + 0xa9;
            }
          }
          else {
            if ((5 < uVar5 - 0x41) ||
               ((9 < (byte)param_1[2] - 0x30 && (5 < ((byte)param_1[2] & 0xffffffdf) - 0x41))))
            goto LAB_00053a90;
            *param_3 = bVar2 - 0x37;
          }
          bVar2 = param_1[2];
          uVar4 = (uint)bVar2;
          if ((uVar4 - 0x30 & 0xff) < 10) {
            *param_3 = (char)(uVar4 - 0x30) + *param_3 * '\x10';
          }
          else if (uVar4 - 0x61 < 6) {
            *param_3 = bVar2 + 0xa9 + *param_3 * '\x10';
          }
          else if (uVar4 - 0x41 < 6) {
            *param_3 = (bVar2 - 0x37) + *param_3 * '\x10';
          }
          param_1 = param_1 + 3;
          param_2 = param_2 - 3;
          param_3 = param_3 + 1;
        }
joined_r0x00053af2:
        if (param_2 == 0) {
          *param_3 = '\0';
          return pcVar3;
        }
      } while( true );
    }
    FUN_00052fc4("unescaping URI value\n");
  }
  return (char *)0x0;
}
