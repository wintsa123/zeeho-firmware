// 功能：功能未能确认；设备资源管理的归还路径（devm_clk_put），调用 devres_release、warn_slowpath_null。
// 名称：devm_clk_put
// 地址：0xc054ced0
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_clk_put(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = devres_release(param_1,0xc054ce79,0xc054cf01,param_2);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("drivers/clk/clk-devres.c",0x35);
  return;
}
