// 功能：为缺失的 inet 诊断处理器自动加载模块：根据请求类型检查兼容回调或协议处理器是否存在，缺失时 request_module 请求 net-pf-16-proto-4-type-2/10。
// 名称：sock_diag_bind
// 地址：0xc0639424
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sock_diag_bind(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 3) {
    if ((0 < param_2) && (_DAT_c084c318 == 0)) {
      uVar1 = 2;
      goto LAB_c063945a;
    }
  }
  else if ((param_2 - 3U < 2) && (_DAT_c084c338 == 0)) {
    uVar1 = 10;
LAB_c063945a:
    __request_module(1,"net-pf-%d-proto-%d-type-%d",0x10,4,uVar1);
    return 0;
  }
  return 0;
}
