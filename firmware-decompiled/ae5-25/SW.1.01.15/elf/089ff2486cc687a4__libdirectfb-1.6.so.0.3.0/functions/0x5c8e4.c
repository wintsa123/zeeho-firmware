// 功能：实现 dfb_system_lookup：查询、读取或获取所需数据；调用 direct_modules_explore_directory、direct_messages_error、direct_module_ref、strcasecmp、direct_module_unref，使用字符串 "DirectFB/core/system: No system found! "，并访问全局量 DAT_000c0f00，根据条件分支处理。
// 名称：dfb_system_lookup
// 地址：0x5c8e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_system_lookup(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  direct_modules_explore_directory(dfb_core_systems);
  iVar5 = dfb_core_systems._8_4_;
joined_r0x0005c8fc:
  do {
    if (iVar5 == 0) {
      uVar4 = 0;
      if (DAT_000c0f00 == 0) {
        if (*direct_config << 0x1c < 0) {
          uVar4 = 0x192fa3b9;
        }
        else {
          direct_messages_error("DirectFB/core/system: No system found!\n");
          uVar4 = 0x192fa3b9;
        }
      }
      return uVar4;
    }
    puVar2 = (undefined4 *)direct_module_ref(iVar5);
    iVar1 = DAT_000c0f00;
    if (puVar2 != (undefined4 *)0x0) {
      if (DAT_000c0f00 != 0) {
        if ((*(char **)(dfb_config + 0xa4) != (char *)0x0) &&
           (iVar3 = strcasecmp(*(char **)(dfb_config + 0xa4),*(char **)(iVar5 + 0x18)), iVar3 != 0))
        {
          direct_module_unref(iVar5);
          iVar5 = *(int *)(iVar5 + 4);
          goto joined_r0x0005c8fc;
        }
        direct_module_unref(iVar1);
      }
      DAT_000c0efc = puVar2;
      DAT_000c0f00 = iVar5;
      (*(code *)*puVar2)(&DAT_000c0dbc);
    }
    iVar5 = *(int *)(iVar5 + 4);
  } while( true );
}
