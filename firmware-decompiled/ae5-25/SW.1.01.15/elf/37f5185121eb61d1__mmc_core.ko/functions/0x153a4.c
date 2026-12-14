// 功能：实现 mmc_select_card：查询、读取或获取所需数据；调用 software_udf、FUN_00015220，根据条件分支处理。
// 名称：mmc_select_card
// 地址：0x153a4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_select_card(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x153b2);
    (*pcVar1)();
  }
  FUN_00015220(*param_1,param_1,param_3,param_4,param_4);
  return;
}
