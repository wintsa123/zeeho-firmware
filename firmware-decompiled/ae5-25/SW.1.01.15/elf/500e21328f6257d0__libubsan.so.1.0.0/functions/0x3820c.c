// 功能：实现 __asan_backtrace_get_view：查询、读取或获取所需数据；调用 getpagesize、__aeabi_uidivmod、mmap、__errno_location，使用字符串 "file size too large"，并访问全局量 DAT_000427a0，根据条件分支处理。
// 名称：__asan_backtrace_get_view
// 地址：0x3820c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
__asan_backtrace_get_view
          (undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
          code *param_7,undefined4 param_8,int *param_9)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int extraout_r1;
  uint __len;

  if (param_6 == 0) {
    iVar1 = getpagesize();
    __aeabi_uidivmod(param_3,iVar1);
    __len = param_5 + extraout_r1 + iVar1 + -1 & -iVar1;
    pvVar2 = mmap((void *)0x0,__len,1,2,param_2,param_3 - extraout_r1);
    if (pvVar2 != (void *)0xffffffff) {
      param_9[1] = (int)pvVar2;
      *param_9 = extraout_r1 + (int)pvVar2;
      param_9[2] = __len;
      return 1;
    }
    piVar3 = __errno_location();
    (*param_7)(param_8,&DAT_000427a0,*piVar3);
  }
  else {
    (*param_7)(param_8,"file size too large",0);
  }
  return 0;
}
