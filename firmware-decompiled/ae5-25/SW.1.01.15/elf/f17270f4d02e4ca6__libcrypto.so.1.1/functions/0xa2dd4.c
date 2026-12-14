// 功能：实现 CONF_parse_list：解析输入并执行相应处理流程；调用 ERR_put_error、strchr、strlen、__ctype_b_loc，使用字符串 "crypto/conf/conf_mod.c"，并访问全局量 LAB_000a2e26，根据条件分支处理。
// 名称：CONF_parse_list
// 地址：0xa2dd4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CONF_parse_list(char *list,int sep,int nospc,list_cb *list_cb,void *arg)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  ushort **ppuVar4;
  size_t sVar5;
  uint uVar6;
  byte *pbVar7;

  if (list == (char *)0x0) {
    ERR_put_error(0xe,0x77,0x73,"crypto/conf/conf_mod.c",0x209);
    return 0;
  }
  if (nospc != 0) goto LAB_000a2e26;
LAB_000a2dec:
  do {
    pbVar2 = (byte *)strchr(list,sep);
    if ((byte *)list == pbVar2) goto LAB_000a2e52;
    if (*list == 0) goto LAB_000a2e52;
    pbVar7 = pbVar2 + -1;
    if (pbVar2 == (byte *)0x0) {
      sVar5 = strlen(list);
      pbVar7 = (byte *)(list + (sVar5 - 1));
    }
    if (nospc != 0) {
      ppuVar4 = __ctype_b_loc();
      uVar1 = (*ppuVar4)[*pbVar7];
      while ((int)((uint)uVar1 << 0x12) < 0) {
        pbVar7 = pbVar7 + -1;
        uVar1 = (*ppuVar4)[*pbVar7];
      }
    }
    iVar3 = (*list_cb)(list,(int)(pbVar7 + (1 - (int)list)),arg);
    while( true ) {
      if (iVar3 < 1) {
        return iVar3;
      }
      if (pbVar2 == (byte *)0x0) {
        return 1;
      }
      list = (char *)(pbVar2 + 1);
      if (nospc == 0) break;
LAB_000a2e26:
      uVar6 = (uint)(byte)*list;
      if (uVar6 != 0) {
        ppuVar4 = __ctype_b_loc();
        do {
          if (-1 < (int)((uint)(*ppuVar4)[uVar6] << 0x12)) goto LAB_000a2dec;
          list = list + 1;
          uVar6 = (uint)(byte)*list;
        } while (uVar6 != 0);
      }
      pbVar2 = (byte *)strchr(list,sep);
LAB_000a2e52:
      iVar3 = (*list_cb)((char *)0x0,0,arg);
    }
  } while( true );
}
