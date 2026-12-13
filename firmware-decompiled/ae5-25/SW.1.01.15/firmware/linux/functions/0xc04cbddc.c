// 功能：功能未能确认；可见对 set_anon_super 的调用。
// 名称：kernfs_set_super
// 地址：0xc04cbddc
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_set_super(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = set_anon_super();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 600) = param_2;
  }
  return;
}
