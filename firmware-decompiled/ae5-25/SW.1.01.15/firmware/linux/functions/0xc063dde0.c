// 功能：创建默认 qdisc：try_module_get 增加 ops 模块引用后调用 qdisc_alloc 分配 qdisc，设置 given handle 并调用 ops->init 回调初始化；失败时销毁 qdisc 或 module_put，返回 qdisc 指针或 NULL。
// 名称：qdisc_create_dflt
// 地址：0xc063dde0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint qdisc_create_dflt(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = try_module_get(*(undefined4 *)(param_2 + 0x44));
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = qdisc_alloc(param_1,param_2);
  if (uVar2 < 0xfffff001) {
    *(undefined4 *)(uVar2 + 0x24) = param_3;
    if ((*(code **)(param_2 + 0x28) != (code *)0x0) &&
       (iVar1 = (**(code **)(param_2 + 0x28))(uVar2,0), iVar1 != 0)) {
      qdisc_destroy(uVar2);
      return 0;
    }
  }
  else {
    uVar2 = 0;
    module_put(*(undefined4 *)(param_2 + 0x44));
  }
  return uVar2;
}
