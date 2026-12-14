// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030b60、FUN_00030c6c、FUN_0001b7ac，使用字符串 "<!DOCTYPE node PUBLIC "-//freedesktop//DTD D-…"，并访问全局量 LAB_0001be94，根据条件分支处理。
// 名称：FUN_0001be80
// 地址：0x1be80
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0001be80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;

  iVar1 = FUN_00030b60(param_1,
                       "<!DOCTYPE node PUBLIC \"-//freedesktop//DTD D-BUS Object Introspection 1.0//EN\"\n\"http://www.freedesktop.org/standards/dbus/1.0/introspect.dtd\">\n"
                       ,param_3,param_4,param_4);
  if ((iVar1 == 0) || (iVar1 = FUN_00030b60(param_1,"<node>\n"), iVar1 == 0)) {
LAB_0001be94:
    bVar4 = false;
  }
  else {
    piVar3 = &DAT_000592ec;
    iVar1 = DAT_000592ec;
    while (iVar1 != 0) {
      iVar1 = FUN_00030c6c(param_1,"  <interface name=\"%s\">\n");
      if (iVar1 == 0) goto LAB_0001be94;
      piVar2 = (int *)piVar3[1];
      iVar1 = *piVar2;
      while (iVar1 != 0) {
        iVar1 = FUN_00030c6c(param_1,"    <method name=\"%s\">\n");
        if ((((iVar1 == 0) || (iVar1 = FUN_0001b7ac(param_1,piVar2[1],1), iVar1 == 0)) ||
            (iVar1 = FUN_0001b7ac(param_1,piVar2[2],0), iVar1 == 0)) ||
           (iVar1 = FUN_00030b60(param_1,"    </method>\n"), iVar1 == 0)) goto LAB_0001be94;
        piVar2 = piVar2 + 4;
        iVar1 = *piVar2;
      }
      if (((piVar3[2] != 0) && (iVar1 = FUN_00030b60(param_1), iVar1 == 0)) ||
         (iVar1 = FUN_00030b60(param_1,"  </interface>\n"), iVar1 == 0)) goto LAB_0001be94;
      piVar3 = piVar3 + 3;
      iVar1 = *piVar3;
    }
    iVar1 = FUN_00030b60(param_1,"</node>\n");
    bVar4 = iVar1 != 0;
  }
  return bVar4;
}
