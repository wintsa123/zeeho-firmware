// 功能：实现 nl_cache_mngr_alloc：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、calloc、nl_socket_alloc、nl_socket_disable_seq_check，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 LAB_00019e7e，根据条件分支处理。
// 名称：nl_cache_mngr_alloc
// 地址：0x19e54
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_mngr_alloc(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int *param5;
  void *pvVar1;
  int iVar2;
  int *piVar3;

  if ((int)(param_3 << 0x1e) < 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/cache_mngr.c",0x97,"nl_cache_mngr_alloc");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/cache_mngr.c",0x97,"nl_cache_mngr_alloc");
  }
  param5 = calloc(1,0x18);
  if (param5 == (int *)0x0) {
    return -5;
  }
  if (param_1 == 0) {
    param_1 = nl_socket_alloc();
    if (param_1 != 0) {
      param_3 = param_3 | 2;
      goto LAB_00019e7e;
    }
  }
  else {
LAB_00019e7e:
    param5[3] = param_1;
    *param5 = param_2;
    param5[1] = param_3;
    param5[2] = 0x10;
    pvVar1 = calloc(0x10,0x10);
    param5[5] = (int)pvVar1;
    if (pvVar1 != (void *)0x0) {
      nl_socket_disable_seq_check(param_1);
      iVar2 = nl_connect(param5[3],param_2);
      if ((iVar2 < 0) || (iVar2 = nl_socket_set_nonblocking(param5[3]), iVar2 < 0))
      goto LAB_00019f16;
      iVar2 = nl_socket_alloc();
      param5[4] = iVar2;
      if (iVar2 != 0) {
        iVar2 = nl_connect(iVar2,param_2);
        if (-1 < iVar2) {
          if (0 < nl_debug) {
            piVar3 = __errno_location();
            iVar2 = *piVar3;
            fprintf(stderr,
                    "DBG<1>%20s:%-4u %s: Allocated cache manager %p, protocol %d, %d caches\n",
                    "lib/cache_mngr.c",0xbf,"nl_cache_mngr_alloc",param5,param_2,param5[2]);
            *piVar3 = iVar2;
          }
          *param_4 = param5;
          return 0;
        }
        nl_socket_free(param5[4]);
        goto LAB_00019f16;
      }
    }
  }
  iVar2 = -5;
LAB_00019f16:
  nl_cache_mngr_free(param5);
  return iVar2;
}
