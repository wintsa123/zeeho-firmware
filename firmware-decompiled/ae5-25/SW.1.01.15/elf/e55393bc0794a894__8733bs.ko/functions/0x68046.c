// 功能：实现 map_readN：查询、读取或获取所需数据；调用 warn_slowpath_null、_rtw_memset、memcpy，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os_dep/osdep_se…"，根据条件分支处理，包含循环遍历。
// 名称：map_readN
// 地址：0x68046
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 map_readN(ushort *param_1,uint param_2,uint param_3,void *param_4)

{
  void *__dest;
  void *__src;
  uint __n;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_3 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/osdep_service.c",0xce9);
  }
  else {
    iVar3 = param_3 + param_2;
    if ((int)(uint)*param_1 < iVar3) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/osdep_service.c",0xcee);
    }
    else {
      _rtw_memset(param_4,(char)param_1[2]);
      if (param_1[1] != 0) {
        iVar2 = 0;
        do {
          iVar5 = *(int *)(param_1 + 4) + iVar2 * 8;
          uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 4) + iVar2 * 8);
          __n = (uint)*(ushort *)(iVar5 + 2);
          iVar4 = __n + uVar1;
          if ((int)uVar1 < iVar3 && (int)param_2 < iVar4) {
            if (uVar1 < param_2) {
              __src = (void *)((param_2 - uVar1) + *(int *)(iVar5 + 4));
              if (iVar4 < iVar3) {
                __n = (__n + uVar1) - param_2 & 0xffff;
              }
              else {
                __n = param_3;
              }
              __dest = param_4;
            }
            else {
              __dest = (void *)((uVar1 - param_2) + (int)param_4);
              __src = *(void **)(iVar5 + 4);
              if (iVar3 < iVar4) {
                __n = (param_3 + param_2) - uVar1 & 0xffff;
              }
            }
            memcpy(__dest,__src,__n);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)(uint)param_1[1]);
      }
    }
  }
  return 0;
}
