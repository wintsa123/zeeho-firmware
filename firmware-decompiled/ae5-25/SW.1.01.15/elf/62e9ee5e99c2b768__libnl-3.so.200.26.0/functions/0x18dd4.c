// 功能：实现 nl_cache_include_v2：处理相关业务逻辑；调用 FUN_00018af0、__errno_location、fprintf，使用字符串 "DBG<3>%20s:%-4u %s: Object %p does not seem t…"，根据条件分支处理，包含循环遍历。
// 名称：nl_cache_include_v2
// 地址：0x18dd4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_cache_include_v2(void *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  puVar6 = *(undefined4 **)((int)param_1 + 0x20);
  if (puVar6[0x13] == *(int *)((int)param_2 + 4)) {
    iVar3 = puVar6[0x17];
    if (-1 < iVar3) {
      iVar5 = 0;
      puVar4 = puVar6;
      do {
        if (*(int *)((int)param_2 + 0x14) == iVar3) {
          uVar1 = FUN_00018af0(param_1,param_2,puVar6 + iVar5 * 3 + 0x18,0,param_3,param_4);
          return uVar1;
        }
        iVar3 = puVar4[0x1a];
        iVar5 = iVar5 + 1;
        puVar4 = puVar4 + 3;
      } while (-1 < iVar3);
    }
    if (2 < nl_debug) {
      piVar2 = __errno_location();
      iVar3 = *piVar2;
      fprintf(stderr,"DBG<3>%20s:%-4u %s: Object %p does not seem to belong to cache %p <%s>\n",
              "lib/cache.c",0x380,"nl_cache_include_v2",param_2,param_1,(char *)*puVar6);
      *piVar2 = iVar3;
      return 0xffffffea;
    }
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0xffffffe9;
  }
  return uVar1;
}
