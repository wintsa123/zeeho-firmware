// 功能：实现 htmlGetMetaEncoding：查询、读取或获取所需数据；调用 xmlStrEqual、xmlStrcasecmp、xmlStrstr，使用字符串 "html"，并访问全局量 LAB_00055a72，根据条件分支处理。
// 名称：htmlGetMetaEncoding
// 地址：0x559dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * htmlGetMetaEncoding(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;

  if (param_1 == 0) {
    return (char *)0x0;
  }
  iVar7 = *(int *)(param_1 + 0xc);
  do {
    if (iVar7 == 0) {
      return (char *)0x0;
    }
    if ((*(int *)(iVar7 + 4) == 1) && (*(int *)(iVar7 + 8) != 0)) {
      iVar2 = xmlStrEqual(*(int *)(iVar7 + 8),"html");
      if (iVar2 != 0) {
        iVar7 = *(int *)(iVar7 + 0xc);
        break;
      }
      iVar2 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),"head");
      if (iVar2 != 0) goto LAB_00055a72;
      iVar2 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),&DAT_000ab580);
      if (iVar2 != 0) goto LAB_00055a3a;
    }
    iVar7 = *(int *)(iVar7 + 0x18);
  } while( true );
LAB_00055a50:
  if (iVar7 == 0) {
    return (char *)0x0;
  }
  if ((*(int *)(iVar7 + 4) == 1) && (*(int *)(iVar7 + 8) != 0)) {
    iVar2 = xmlStrEqual(*(int *)(iVar7 + 8),"head");
    if (iVar2 != 0) {
LAB_00055a72:
      iVar7 = *(int *)(iVar7 + 0xc);
LAB_00055a3a:
      do {
        if (iVar7 == 0) {
          return (char *)0x0;
        }
        if (((*(int *)(iVar7 + 4) == 1) && (*(int *)(iVar7 + 8) != 0)) &&
           (iVar2 = xmlStrEqual(*(int *)(iVar7 + 8),&DAT_000ab580), iVar2 != 0)) {
          bVar1 = false;
          iVar2 = 0;
          for (iVar8 = *(int *)(iVar7 + 0x2c); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
            iVar5 = *(int *)(iVar8 + 0xc);
            if (((iVar5 != 0) && (*(int *)(iVar5 + 4) == 3)) && (*(int *)(iVar5 + 0x18) == 0)) {
              iVar5 = *(int *)(iVar5 + 0x28);
              iVar3 = xmlStrcasecmp(*(undefined4 *)(iVar8 + 8),"http-equiv");
              if ((iVar3 == 0) && (iVar3 = xmlStrcasecmp(iVar5,"Content-Type"), iVar3 == 0)) {
LAB_00055ad0:
                iVar5 = iVar2;
                if (iVar2 != 0) {
LAB_00055aee:
                  iVar7 = xmlStrstr(iVar5,"charset=");
                  if (((iVar7 == 0) && (iVar7 = xmlStrstr(iVar5,"Charset="), iVar7 == 0)) &&
                     (iVar7 = xmlStrstr(iVar5,"CHARSET="), iVar7 == 0)) {
                    iVar7 = xmlStrstr(iVar5,"charset =");
                    if (((iVar7 == 0) && (iVar7 = xmlStrstr(iVar5,"Charset ="), iVar7 == 0)) &&
                       (iVar7 = xmlStrstr(iVar5,"CHARSET ="), iVar7 == 0)) {
                      return (char *)0x0;
                    }
                    pcVar4 = (char *)(iVar7 + 9);
                  }
                  else {
                    pcVar4 = (char *)(iVar7 + 8);
                  }
                  do {
                    do {
                      pcVar6 = pcVar4;
                      pcVar4 = pcVar6 + 1;
                    } while (*pcVar6 == ' ');
                  } while (*pcVar6 == '\t');
                  return pcVar6;
                }
                bVar1 = true;
              }
              else if ((iVar5 == 0) ||
                      (iVar3 = xmlStrcasecmp(*(undefined4 *)(iVar8 + 8),"content"), iVar3 != 0)) {
                if (bVar1) goto LAB_00055ad0;
              }
              else {
                iVar2 = iVar5;
                if (bVar1) goto LAB_00055aee;
              }
            }
          }
        }
        iVar7 = *(int *)(iVar7 + 0x18);
      } while( true );
    }
    iVar2 = xmlStrEqual(*(undefined4 *)(iVar7 + 8),&DAT_000ab580);
    if (iVar2 != 0) goto LAB_00055a3a;
  }
  iVar7 = *(int *)(iVar7 + 0x18);
  goto LAB_00055a50;
}
