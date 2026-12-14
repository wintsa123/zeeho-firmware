// 功能：设备管理版 memunmap：通过 devres_release 按 release 回调释放 devm_memremap 建立的映射，若未找到对应资源则 WARN。
// 名称：devm_memunmap
// 地址：0xc04608c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_memunmap(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = devres_release(param_1,0xc04608bd,0xc0460885,param_2);
  if (iVar1 == 0) {
    return;
  }
  warn_slowpath_null("kernel/memremap.c",0xa7);
  return;
}
