// 功能：实现 aiot_sysdep_get_portfile：查询、读取或获取所需数据；操作全局量 DAT_000559d0，根据条件分支处理，返回处理结果。
// 名称：aiot_sysdep_get_portfile
// 地址：0x37730
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int * aiot_sysdep_get_portfile(void)

{
  int *piVar1;

  if ((((DAT_000559d0 != (int *)0x0) && (*DAT_000559d0 != 0)) && (DAT_000559d0[1] != 0)) &&
     ((((DAT_000559d0[2] != 0 && (DAT_000559d0[3] != 0)) &&
       ((DAT_000559d0[4] != 0 && ((DAT_000559d0[5] != 0 && (DAT_000559d0[6] != 0)))))) &&
      (DAT_000559d0[7] != 0)))) {
    if (DAT_000559d0[8] == 0) {
      return (int *)0x0;
    }
    if ((((DAT_000559d0[9] != 0) && (DAT_000559d0[10] != 0)) && (DAT_000559d0[0xb] != 0)) &&
       ((DAT_000559d0[0xc] != 0 && (DAT_000559d0[0xd] != 0)))) {
      piVar1 = DAT_000559d0;
      if (DAT_000559d0[0xe] == 0) {
        piVar1 = (int *)0x0;
      }
      return piVar1;
    }
  }
  return (int *)0x0;
}
