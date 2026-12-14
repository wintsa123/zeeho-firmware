// 功能：debugfs 全代理层 release：调用底层 release 回调，module_put 释放模块，恢复原始 fops，释放代理结构与模块引用。
// 名称：full_proxy_release
// 地址：0xc04edf84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 full_proxy_release(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar5 = *(int *)(param_2 + 0xc);
  puVar6 = *(undefined4 **)(param_2 + 0x14);
  puVar4 = *(undefined4 **)(iVar5 + 100);
  uVar2 = 0;
  puVar3 = puVar6;
  if ((code *)puVar4[0xe] != (code *)0x0) {
    uVar2 = (*(code *)puVar4[0xe])();
    puVar3 = *(undefined4 **)(param_2 + 0x14);
  }
  if (puVar3 != (undefined4 *)0x0) {
    module_put(*puVar3);
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x28) + 0xbc);
  *(int *)(param_2 + 0x14) = iVar5;
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04edfc4);
    (*pcVar1)();
  }
  kfree(puVar6);
  if (puVar4 != (undefined4 *)0x0) {
    module_put(*puVar4);
  }
  return uVar2;
}
