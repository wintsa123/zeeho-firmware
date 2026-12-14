// 功能：BW2231 内嵌 QCA 补丁 0x1a85a，先经表槽查找输入项，成功时从关联对象取值交给另一回调，失败时输出 0x7f，返回查询状态。
// 名称：FUN_000a2fce
// 地址：0xa2fce
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1a85a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000a2fce(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iStack_10;

  iStack_10 = 0;
  iVar2 = (*(code *)*_DAT_0001aa5c)(param_1,&iStack_10);
  if (iVar2 == 0) {
    uVar1 = (*(code *)*_DAT_0001aa60)(*(undefined4 *)(*(int *)(iStack_10 + 0x10) + 0x3c));
  }
  else {
    uVar1 = 0x7f;
  }
  *param_2 = uVar1;
  return iVar2;
}
