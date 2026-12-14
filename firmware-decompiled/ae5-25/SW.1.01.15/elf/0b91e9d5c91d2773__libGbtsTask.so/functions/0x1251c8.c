// 功能：实现 hfp_get_cgmi_by_device_info：查询、读取或获取所需数据；调用 memset、read_device_info_by_addr、strstr、strchr、strlen，使用字符串 "cgmi:"，根据条件分支处理。
// 名称：hfp_get_cgmi_by_device_info
// 地址：0x1251c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_get_cgmi_by_device_info(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  char *__s;
  char *pcVar2;
  size_t __n;
  char acStack_a4 [128];
  int local_24;

  local_24 = __stack_chk_guard;
  memset(acStack_a4,0,0x80);
  iVar1 = read_device_info_by_addr(param_1,acStack_a4,0x80);
  if (iVar1 != 0) {
    __s = strstr(acStack_a4,"cgmi:");
    if (__s == (char *)0x0) {
      iVar1 = 0;
    }
    else {
      pcVar2 = strchr(__s,0x2c);
      __n = (int)pcVar2 - (int)__s;
      if (pcVar2 == (char *)0x0) {
        __n = strlen(__s);
      }
      if (__n == 0) {
        iVar1 = 0;
      }
      else {
        if ((int)param_3 <= (int)__n) {
          __n = param_3;
        }
        memcpy(param_2,__s,__n);
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
