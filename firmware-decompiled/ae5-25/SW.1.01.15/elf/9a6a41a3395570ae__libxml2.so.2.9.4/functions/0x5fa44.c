// 功能：实现 htmlNewParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN_0005b4b8、memset、xmlDictCreate、__htmlDefaultSAXHandler、memcpy，使用字符串 "NewParserCtxt: out of memory "，根据条件分支处理，返回处理结果。
// 名称：htmlNewParserCtxt
// 地址：0x5fa44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * htmlNewParserCtxt(void)

{
  code *pcVar1;
  undefined4 *__s;
  int iVar2;
  void *__s_00;
  void *__src;
  undefined4 *puVar3;
  undefined4 uVar4;

  __s = (undefined4 *)(*xmlMalloc)(0x1d8);
  if (__s == (undefined4 *)0x0) {
    FUN_0005b4b8(0,"NewParserCtxt: out of memory\n");
  }
  else {
    memset(__s,0,0x1d8);
    iVar2 = xmlDictCreate();
    __s[0x4a] = iVar2;
    if ((iVar2 == 0) || (__s_00 = (void *)(*xmlMalloc)(0x80), __s_00 == (void *)0x0)) {
      FUN_0005b4b8(0,"htmlInitParserCtxt: out of memory\n");
    }
    else {
      memset(__s_00,0,0x80);
      iVar2 = (*xmlMalloc)(0x14);
      __s[0xc] = iVar2;
      if (iVar2 == 0) {
        FUN_0005b4b8(0,"htmlInitParserCtxt: out of memory\n");
        __s[10] = 0;
        __s[0xb] = 0;
        __s[9] = 0;
      }
      else {
        __s[7] = 0xffffffff;
        __s[10] = 0;
        pcVar1 = xmlMalloc;
        __s[9] = 0;
        __s[5] = 0;
        __s[6] = 0;
        __s[0x2b] = 0;
        __s[0xb] = 5;
        iVar2 = (*pcVar1)(0x28);
        __s[0x10] = iVar2;
        pcVar1 = xmlMalloc;
        if (iVar2 == 0) {
          FUN_0005b4b8(0,"htmlInitParserCtxt: out of memory\n");
          __s[0xe] = 0;
          __s[0xf] = 0;
          __s[0xd] = 0;
          __s[10] = 0;
          __s[0xb] = 0;
          __s[9] = 0;
        }
        else {
          __s[0xe] = 0;
          __s[0xd] = 0;
          __s[0xf] = 10;
          iVar2 = (*pcVar1)(0x28);
          __s[0x31] = iVar2;
          if (iVar2 != 0) {
            __s[0x2f] = 0;
            __s[0x30] = 10;
            __s[0x2e] = 0;
            __s[0x73] = 0;
            __s[0x71] = 0;
            __s[0x72] = 0;
            *__s = __s_00;
            __src = (void *)__htmlDefaultSAXHandler();
            memcpy(__s_00,__src,0x70);
            __s[1] = __s;
            __s[2] = 0;
            __s[3] = 1;
            __s[4] = 0;
            puVar3 = (undefined4 *)__xmlLineNumbersDefaultValue();
            uVar4 = *puVar3;
            __s[8] = 1;
            __s[0x1b] = __s;
            __s[0x46] = uVar4;
            __s[0x11] = 0;
            __s[0x1a] = 0;
            __s[0x32] = 0;
            __s[0x33] = 0;
            __s[0x47] = 0;
            __s[0x22] = 0xabcd1234;
            __s[0x1c] = 0x33505;
            __s[0x1d] = 0x33681;
            xmlInitNodeInfoSeq(__s + 0x12);
            return __s;
          }
          FUN_0005b4b8(0,"htmlInitParserCtxt: out of memory\n");
          __s[0x2f] = 0;
          __s[0x30] = 0;
          __s[0x2e] = 0;
          __s[0xe] = 0;
          __s[0xf] = 0;
          __s[0xd] = 0;
          __s[10] = 0;
          __s[0xb] = 0;
          __s[9] = 0;
        }
      }
    }
    xmlFreeParserCtxt(__s);
  }
  return (undefined4 *)0x0;
}
