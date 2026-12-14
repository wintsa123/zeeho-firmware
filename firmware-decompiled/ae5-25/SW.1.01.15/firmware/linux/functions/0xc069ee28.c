// 功能：按设备类型注册 IPv6 sysctl 表项：普通接口委托 __addrconf_sysctl_register，default 模板走邻接 sysctl 注册路径并在失败时回滚。
// 名称：addrconf_sysctl_register
// 地址：0xc069ee28
// 组件：Linux
// 反编译器：Ghidra 12.2

int addrconf_sysctl_register
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char *__s1;

  __s1 = (char *)*param_1;
  iVar1 = strcmp(__s1,"default");
  if ((iVar1 == 0) ||
     ((((cVar3 = *__s1, cVar3 == 'a' && (cVar3 = __s1[1], cVar3 == 'l')) &&
       (cVar3 = __s1[2], cVar3 == 'l')) && (cVar3 = __s1[3], cVar3 == '\0')))) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = neigh_sysctl_register(__s1,param_1[0x29],0xc06aaa2d,cVar3,param_4);
    if ((iVar1 == 0) &&
       (iVar2 = __addrconf_sysctl_register(&DAT_c082e2c8,*param_1,param_1,param_1 + 0x2a), iVar1 = 0
       , iVar2 != 0)) {
      neigh_sysctl_unregister(param_1[0x29]);
      return iVar2;
    }
  }
  return iVar1;
}
