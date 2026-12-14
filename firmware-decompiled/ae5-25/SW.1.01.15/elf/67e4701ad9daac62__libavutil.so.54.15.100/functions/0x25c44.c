// 功能：实现 av_opt_get_key_value：查询、读取或获取所需数据；调用 strspn、strchr、av_malloc、memcpy、av_get_token，使用字符串 " \t"，并访问全局量 LAB_00025cc6，根据条件分支处理。
// 名称：av_opt_get_key_value
// 地址：0x25c44
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_get_key_value
          (undefined4 *param_1,char *param_2,undefined4 param_3,uint param_4,undefined4 *param_5,
          int *param_6)

{
  byte *pbVar1;
  size_t sVar2;
  char *pcVar3;
  void *__dest;
  int iVar4;
  undefined4 uVar5;
  byte *__s;
  uint uVar6;
  size_t __n;
  byte *pbVar7;
  bool bVar8;
  byte *local_2c [2];

  pbVar7 = (byte *)*param_1;
  local_2c[0] = pbVar7;
  sVar2 = strspn((char *)pbVar7," \n\t");
  pbVar7 = pbVar7 + sVar2;
  pbVar1 = pbVar7;
  do {
    do {
      __s = pbVar1;
      uVar6 = (uint)*__s;
      pbVar1 = __s + 1;
    } while ((uVar6 | 0x20) - 0x61 < 0x1a);
    bVar8 = 0x5e < uVar6;
    if (uVar6 != 0x5f) {
      bVar8 = 0xb < uVar6 - 0x2d;
    }
  } while (!bVar8 || (uVar6 == 0x5f || uVar6 - 0x2d == 0xc));
  sVar2 = strspn((char *)__s," \n\t");
  if ((__s[sVar2] != 0) && (pcVar3 = strchr(param_2,(uint)__s[sVar2]), pcVar3 != (char *)0x0)) {
    __n = (int)__s - (int)pbVar7;
    __dest = (void *)av_malloc(__n + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,pbVar7,__n);
      *(undefined1 *)((int)__dest + __n) = 0;
      local_2c[0] = __s + sVar2 + 1;
      goto LAB_00025cc6;
    }
  }
  if ((param_4 & 1) == 0) {
    return 0xffffffea;
  }
  __dest = (void *)0x0;
LAB_00025cc6:
  iVar4 = av_get_token(local_2c,param_3);
  if (iVar4 == 0) {
    av_free(__dest);
    uVar5 = 0xfffffff4;
  }
  else {
    uVar5 = 0;
    *param_1 = local_2c[0];
    *param_5 = __dest;
    *param_6 = iVar4;
  }
  return uVar5;
}
