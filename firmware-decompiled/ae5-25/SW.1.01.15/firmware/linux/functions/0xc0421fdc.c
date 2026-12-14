// 功能：带 devres 的资源区域释放：调用 __release_region 并销毁对应 devres 记录。
// 名称：__devm_release_region
// 地址：0xc0421fdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __devm_release_region
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  __release_region(param_2,param_3,param_4);
  iVar1 = devres_destroy(param_1,0xc0421fa1,0xc04219dd,&uStack_1c);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("kernel/resource.c",0x5b2);
  return;
}
