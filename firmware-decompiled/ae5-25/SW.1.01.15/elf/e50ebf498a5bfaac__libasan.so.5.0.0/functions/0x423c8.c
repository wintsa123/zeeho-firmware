// 功能：实现 __tls_get_addr：查询、读取或获取所需数据；调用 FUN_000d9ddc、FUN_000dbd74、FUN_000ee41c，操作全局量 DAT_0015ea00、DAT_0015af9c，根据条件分支处理，返回处理结果。
// 名称：__tls_get_addr
// 地址：0x423c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __tls_get_addr(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000423dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*DAT_0015af9c)();
    return uVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar1 = (*DAT_0015af9c)(param_1);
  iVar2 = FUN_000dbd74();
  if (iVar2 == 0) {
    FUN_000ee41c(param_1,uVar1,0,0);
    return uVar1;
  }
  FUN_000ee41c(param_1,uVar1,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
  return uVar1;
}
