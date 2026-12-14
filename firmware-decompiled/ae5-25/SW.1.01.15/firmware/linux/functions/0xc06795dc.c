// 功能：注册设备的 IPv4 与邻居 sysctl：拒绝 default/all 名称，先注册 neigh_sysctl，再注册 inet devinet sysctl，后者失败回滚邻居表。
// 名称：devinet_sysctl_register
// 地址：0xc06795dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int devinet_sysctl_register(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    iVar1 = neigh_sysctl_register(__s1,param_1[0x18],0,cVar3,param_4);
    if ((iVar1 == 0) &&
       (iVar2 = __devinet_sysctl_register
                          (&DAT_c082e2c8,*param_1,*(undefined4 *)(*param_1 + 0xc0),param_1 + 0x19),
       iVar1 = 0, iVar2 != 0)) {
      neigh_sysctl_unregister(param_1[0x18]);
      return iVar2;
    }
  }
  return iVar1;
}
