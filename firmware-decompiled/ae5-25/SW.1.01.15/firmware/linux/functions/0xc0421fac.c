// 功能：功能未能确认；设备资源管理的释放路径（devm_release_resource），调用 devres_release、warn_slowpath_null。
// 名称：devm_release_resource
// 地址：0xc0421fac
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_release_resource(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = devres_release(param_1,0xc04219a5,0xc04219d1,param_2);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("kernel/resource.c",0x578);
  return;
}
