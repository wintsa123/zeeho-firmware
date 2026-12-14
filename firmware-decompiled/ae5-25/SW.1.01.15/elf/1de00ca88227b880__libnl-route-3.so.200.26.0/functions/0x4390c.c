// 功能：实现 rtnl_pktloc_add：设置、写入或发送数据；调用 FUN_000436cc、rtnl_pktloc_put、__errno_location、fprintf，使用字符串 "DBG<2>%20s:%-4u %s: New packet location entry…"，并访问全局量 DAT_00073498，根据条件分支处理。
// 名称：rtnl_pktloc_add
// 地址：0x4390c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_pktloc_add(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char cVar6;
  byte bVar7;
  undefined4 local_1c [2];

  iVar1 = FUN_000436cc(*param_1,local_1c);
  if (iVar1 == 0) {
    rtnl_pktloc_put(local_1c[0]);
    uVar3 = 0xfffffffa;
  }
  else {
    if (1 < nl_debug) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      fprintf(stderr,
              "DBG<2>%20s:%-4u %s: New packet location entry \"%s\" align=%u layer=%u offset=%u mask=%#x shift=%u refnt=%u\n"
              ,"lib/route/pktloc.c",0xe5,"rtnl_pktloc_add",(char *)*param_1,
              (uint)*(ushort *)(param_1 + 2),(uint)*(byte *)(param_1 + 1),
              (uint)*(ushort *)((int)param_1 + 6),param_1[3],(uint)*(byte *)((int)param_1 + 5),
              param_1[4]);
      *piVar2 = iVar1;
    }
    pcVar4 = (char *)*param_1;
    cVar6 = *pcVar4;
    if (cVar6 == '\0') {
      iVar1 = 0x28;
    }
    else {
      bVar7 = 5;
      do {
        pcVar4 = pcVar4 + 1;
        bVar7 = cVar6 + bVar7 * '!';
        cVar6 = *pcVar4;
      } while (cVar6 != '\0');
      iVar1 = (uint)bVar7 << 3;
    }
    uVar3 = 0;
    puVar5 = *(undefined4 **)((int)&DAT_00073498 + iVar1);
    *puVar5 = param_1 + 5;
    param_1[6] = puVar5;
    *(undefined4 **)((int)&DAT_00073498 + iVar1) = param_1 + 5;
    param_1[5] = (int)&DAT_00073494 + iVar1;
  }
  return uVar3;
}
