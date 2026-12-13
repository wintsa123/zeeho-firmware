// 功能：功能未能确认；设备资源管理的释放路径（devm_regmap_field_free），调用 devres_remove、warn_slowpath_null、devres_free。
// 名称：devm_regmap_field_free
// 地址：0xc058c854
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_regmap_field_free(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = devres_remove(param_1,0xc0587a41,0xc05873bd,param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("drivers/base/devres.c",0x378);
    return;
  }
  devres_free();
  return;
}
