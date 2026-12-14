// 功能：实现 sp_config_init：初始化、分配或创建对象并建立所需关联；调用 sp_config_parse_offset、__android_log_print、sysconf、__aeabi_uidivmod、open64，使用字符串 "RTCFG"，并访问全局量 LAB_00022db4，根据条件分支处理。
// 名称：sp_config_init
// 地址：0x22d60
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

undefined4
sp_config_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;

  if (g_cfgContent == 0) {
    g_rtcfgInfo._0_4_ = 0xffffffff;
    if (g_rtcfgInfo._12_4_ == 0) {
      g_rtcfgInfo._12_4_ = sp_config_parse_offset();
      if (g_rtcfgInfo._12_4_ != 0) goto LAB_00022db4;
      __android_log_print(6,"RTCFG","%s [%s %d] can not parsing offset from %s\n","runtimecfg.c",
                          "sp_config_init",0xc6,"/proc/cmdline",param_4);
    }
    else {
LAB_00022db4:
      uVar1 = g_rtcfgInfo._12_4_;
      lVar2 = sysconf(0x1e);
      uVar4 = __aeabi_uidivmod(uVar1,lVar2);
      iVar3 = (int)((ulonglong)uVar4 >> 0x20);
      g_rtcfgInfo._0_4_ = open64("/dev/mem",2);
      if ((int)g_rtcfgInfo._0_4_ < 0) {
        __android_log_print(6,"RTCFG","%s [%s %d] Error: open KERNEL_MEM_PATH failed\n",
                            "runtimecfg.c","sp_config_init",0xd3,param_3,param_4);
      }
      else {
        g_rtcfgInfo._4_4_ =
             mmap64((void *)0x0,iVar3 + 0x2800,1,1,g_rtcfgInfo._0_4_,
                    (ulonglong)(uint)(lVar2 * (int)uVar4));
        if ((void *)g_rtcfgInfo._4_4_ != (void *)0xffffffff) {
          g_cfgContent = g_rtcfgInfo._4_4_ + iVar3;
          goto LAB_00022e34;
        }
        __android_log_print(6,"RTCFG","Can\'t map runtime config chunk memory");
        close(g_rtcfgInfo._0_4_);
        g_rtcfgInfo._0_4_ = 0xffffffff;
      }
    }
    uVar1 = 0xffffffff;
  }
  else {
LAB_00022e34:
    uVar1 = 0;
  }
  return uVar1;
}
