// 功能：实现 mmc_get_card：查询、读取或获取所需数据；调用 __pm_runtime_resume、__mmc_claim_host，读写参数对象字段。
// 名称：mmc_get_card
// 地址：0x1068c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_get_card(undefined4 *param_1)

{
  __pm_runtime_resume(param_1 + 2,4);
  __mmc_claim_host(*param_1,0);
  return;
}
