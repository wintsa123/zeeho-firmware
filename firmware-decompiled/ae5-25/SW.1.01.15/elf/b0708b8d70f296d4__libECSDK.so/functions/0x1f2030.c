// 功能：实现 CONF_parse_list：解析输入并执行相应处理流程；调用 ERR_put_error、strchr、strlen、__ctype_b_loc，使用字符串 "conf_mod.c"，并访问全局量 LAB_001f2068，根据条件分支处理。
// 名称：CONF_parse_list
// 地址：0x1f2030
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CONF_parse_list(char *list,int sep,int nospc,list_cb *list_cb,void *arg)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  ushort **ppuVar4;
  size_t sVar5;
  uint uVar6;
  byte *pbVar7;

  if (list == (char *)0x0) {
    ERR_put_error(0xe,0x77,0x73,"conf_mod.c",0x23b);
    return 0;
  }
  if (nospc != 0) goto LAB_001f2068;
LAB_001f2044:
  do {
    pbVar2 = (byte *)strchr(list,sep);
    if (pbVar2 != (byte *)list) {
      if (*list != 0) {
        pbVar7 = pbVar2 + -1;
        if (pbVar2 == (byte *)0x0) {
          sVar5 = strlen(list);
          pbVar7 = (byte *)(list + (sVar5 - 1));
        }
        if (nospc != 0) {
          ppuVar4 = __ctype_b_loc();
          pbVar1 = pbVar7;
          do {
            pbVar7 = pbVar1;
            pbVar1 = pbVar7 + -1;
          } while ((int)((uint)(*ppuVar4)[*pbVar7] << 0x12) < 0);
        }
        iVar3 = (*list_cb)(list,(int)(pbVar7 + (1 - (int)list)),arg);
        if (0 < iVar3) goto LAB_001f205e;
        return iVar3;
      }
      list = (char *)pbVar2;
    }
    while( true ) {
      pbVar2 = (byte *)list;
      iVar3 = (*list_cb)((char *)0x0,0,arg);
      if (iVar3 < 1) {
        return iVar3;
      }
LAB_001f205e:
      if (pbVar2 == (byte *)0x0) {
        return 1;
      }
      list = (char *)(pbVar2 + 1);
      if (nospc == 0) break;
LAB_001f2068:
      uVar6 = (uint)(byte)*list;
      if (uVar6 != 0) {
        ppuVar4 = __ctype_b_loc();
        do {
          if (-1 < (int)((uint)(*ppuVar4)[uVar6] << 0x12)) goto LAB_001f2044;
          list = list + 1;
          uVar6 = (uint)(byte)*list;
        } while (uVar6 != 0);
      }
      list = strchr(list,sep);
    }
  } while( true );
}
