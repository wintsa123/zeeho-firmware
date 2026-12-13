// 功能：功能未能确认；设备资源管理的释放路径（devm_free_pages），调用 devres_release、warn_slowpath_null。
// 名称：devm_free_pages
// 地址：0xc0587870
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_free_pages(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_c = 0;
  uStack_10 = param_2;
  iVar1 = devres_release(param_1,0xc0587491,0xc05873c9,&uStack_10);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("drivers/base/devres.c",0x3d8);
  return;
}
