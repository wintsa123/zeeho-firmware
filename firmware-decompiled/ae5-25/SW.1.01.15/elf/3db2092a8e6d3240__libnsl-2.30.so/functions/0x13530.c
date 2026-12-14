// 功能：实现 yp_get_default_domain：查询、读取或获取所需数据；调用 __pthread_mutex_lock、getdomainname、__pthread_mutex_unlock，操作全局量 DAT_0002c208、DAT_0002c220，根据条件分支处理，读写参数对象字段。
// 名称：yp_get_default_domain
// 地址：0x13530
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int yp_get_default_domain(char **param_1)

{
  int iVar1;

  *param_1 = (char *)0x0;
  __pthread_mutex_lock(&DAT_0002c208);
  if ((char)DAT_0002c220 == '\0') {
    iVar1 = getdomainname((char *)&DAT_0002c220,0x400);
    if (iVar1 != 0) {
      iVar1 = 0xc;
      goto LAB_00013560;
    }
    if (((DAT_0002c220 == 0x6e6f6e28) && (DAT_0002c224 == 0x2965)) && (DAT_0002c226 == '\0')) {
      DAT_0002c220 = 0x6e6f6e00;
      iVar1 = 0xc;
      goto LAB_00013560;
    }
  }
  iVar1 = 0;
  *param_1 = (char *)&DAT_0002c220;
LAB_00013560:
  __pthread_mutex_unlock(&DAT_0002c208);
  return iVar1;
}
