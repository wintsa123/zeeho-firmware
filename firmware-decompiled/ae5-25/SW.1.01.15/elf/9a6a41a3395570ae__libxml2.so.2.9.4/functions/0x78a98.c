// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、memset、xmlParseURIRaw、strlen、xmlCharStrndup，使用字符串 "allocating context"，并访问全局量 DAT_000d0ec4，根据条件分支处理。
// 名称：FUN_00078a98
// 地址：0x78a98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00078a98(int param_1)

{
  undefined4 *__s;
  int *piVar1;
  undefined4 uVar2;
  undefined *puVar3;
  size_t sVar4;
  char *__s_00;

  __s = (undefined4 *)(*xmlMalloc)(0x5c);
  if (__s == (undefined4 *)0x0) {
    __xmlSimpleError(10,2,0,0,"allocating context");
  }
  else {
    memset(__s,0,0x5c);
    __s[0xf] = 0;
    __s[2] = 0x50;
    __s[5] = 0xffffffff;
    __s[0x11] = 0xffffffff;
    if ((param_1 != 0) && (piVar1 = (int *)xmlParseURIRaw(param_1,1), piVar1 != (int *)0x0)) {
      if ((*piVar1 != 0) && (piVar1[3] != 0)) {
        uVar2 = (*xmlMemStrdup)();
        __s_00 = (char *)piVar1[3];
        *__s = uVar2;
        if ((__s_00 == (char *)0x0) || (*__s_00 != '[')) {
          uVar2 = (*xmlMemStrdup)();
          __s[1] = uVar2;
        }
        else {
          sVar4 = strlen(__s_00);
          if ((sVar4 < 3) || (__s_00[sVar4 - 1] != ']')) {
            uVar2 = (*xmlMemStrdup)(__s_00);
            __s[1] = uVar2;
          }
          else {
            uVar2 = xmlCharStrndup(__s_00 + 1,sVar4 - 2);
            __s[1] = uVar2;
          }
        }
        puVar3 = (undefined *)piVar1[6];
        if (puVar3 == (undefined *)0x0) {
          puVar3 = &DAT_000d0ec4;
        }
        uVar2 = (*xmlMemStrdup)(puVar3);
        __s[3] = uVar2;
        if (piVar1[7] != 0) {
          uVar2 = (*xmlMemStrdup)();
          __s[4] = uVar2;
        }
        if (piVar1[5] != 0) {
          __s[2] = piVar1[5];
        }
      }
      xmlFreeURI(piVar1);
    }
  }
  return __s;
}
