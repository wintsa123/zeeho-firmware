// 功能：通过 register_sysrq_key 登记平台系统请求键处理项。
// 名称：sp_sysrq_init
// 地址：0xc0419610
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sp_sysrq_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  register_sysrq_key(0x61,&DAT_c0806024,param_3,param_4,param_4);
  return 1;
}
