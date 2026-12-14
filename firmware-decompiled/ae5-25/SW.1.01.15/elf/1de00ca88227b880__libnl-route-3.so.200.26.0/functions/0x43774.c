// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、asprintf、__xstat、__errno_location、fprintf，使用字符串 "NLSYSCONFDIR"，并访问全局量 DAT_00073c94，根据条件分支处理。
// 名称：FUN_00043774
// 地址：0x43774
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00043774(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *param2;
  int iVar3;
  int *piVar4;
  FILE *__stream;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_78;
  char *local_74;
  stat sStack_70;

  local_78 = 0;
  param2 = getenv("NLSYSCONFDIR");
  if (param2 == (char *)0x0) {
    param2 =
    "/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/libnl-3.5.0/_install//usr/local/etc/libnl";
  }
  iVar3 = asprintf(&local_74,"%s/%s",param2,"pktloc");
  if (iVar3 < 0) {
    uVar5 = 0xfffffffb;
  }
  else {
    iVar3 = __xstat(3,local_74,&sStack_70);
    if ((iVar3 == 0) && (sStack_70.st_mtim.tv_sec == DAT_00073c94)) {
      uVar5 = 0;
    }
    else {
      if (1 < nl_debug) {
        piVar4 = __errno_location();
        iVar3 = *piVar4;
        fprintf(stderr,"DBG<2>%20s:%-4u %s: Reading packet location file \"%s\"\n",
                "lib/route/pktloc.c",0x6f,"read_pktlocs",local_74);
        *piVar4 = iVar3;
      }
      uVar5 = 0xffffffe3;
      __stream = fopen(local_74,"re");
      if (__stream != (FILE *)0x0) {
        puVar6 = &DAT_00073494;
        puVar7 = &DAT_00073498;
        do {
          puVar1 = (undefined4 *)puVar7[-1];
          puVar2 = *(undefined4 **)puVar7[-1];
          while (puVar6 != puVar1) {
            rtnl_pktloc_put(puVar1 + -5);
            puVar1 = puVar2;
            puVar2 = (undefined4 *)*puVar2;
          }
          puVar7[-1] = puVar6;
          puVar7 = puVar7 + 2;
          puVar6[1] = puVar6;
          puVar6 = puVar6 + 2;
        } while (puVar6 != &DAT_00073c94);
        iVar3 = FUN_0004ebbc(&local_78);
        if (iVar3 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = FUN_0004eb7c(__stream,0x4000,local_78);
          FUN_0004ed40(uVar5,local_78);
          iVar3 = FUN_0004f92c(local_78);
          if (iVar3 == 0) {
            DAT_00073c94 = sStack_70.st_mtim.tv_sec;
            uVar5 = 0;
          }
          else {
            FUN_0004f5b4(uVar5,local_78);
            uVar5 = 0xffffffe2;
          }
          FUN_0004f644(local_78);
        }
        fclose(__stream);
      }
    }
    free(local_74);
  }
  return uVar5;
}
