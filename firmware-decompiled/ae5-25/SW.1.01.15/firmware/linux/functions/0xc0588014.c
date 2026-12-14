// 功能：attribute container 的 offline 回调包装：若容器定义了 offline 钩子则调用并返回结果，否则返回 0。
// 名称：container_offline
// 地址：0xc0588014
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 container_offline(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x138) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc058801a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x138))();
  return uVar1;
}
