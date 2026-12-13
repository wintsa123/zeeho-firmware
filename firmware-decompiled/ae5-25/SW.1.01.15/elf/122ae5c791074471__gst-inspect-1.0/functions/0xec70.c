// 功能：功能未能确认；可见对 gst_registry_get、gst_type_find_factory_get_type 的调用。
// 名称：FUN_0000ec70
// 地址：0xec70
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000ec70(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = gst_registry_get();
  uVar2 = gst_type_find_factory_get_type();
  iVar3 = gst_registry_find_feature(uVar1,param_1,uVar2);
  if (iVar3 == 0) {
    uVar1 = gst_registry_get();
    uVar2 = gst_tracer_factory_get_type();
    iVar3 = gst_registry_find_feature(uVar1,param_1,uVar2);
    if (iVar3 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      FUN_0000b0e0("%s: a tracer module\n",param_1);
      uVar1 = 0;
    }
  }
  else {
    FUN_0000b0e0("%s: a typefind function\n",param_1);
    uVar1 = 0;
  }
  return uVar1;
}
