// 功能：BW2231 内嵌 QCA 补丁 0x20030，查询回调返回零时，按 +0xad 的编号在状态表中置位掩码 2 并转交原函数，否则提交 0x6e 通知。
// 名称：FUN_000a87a4
// 地址：0xa87a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x20030 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a87a4(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (*(code *)*_DAT_00020294)();
  if (iVar1 == 0) {
    *(byte *)(_DAT_000202bc + (uint)*(byte *)(param_1 + 0xad)) =
         *(byte *)(_DAT_000202bc + (uint)*(byte *)(param_1 + 0xad)) | 2;
    func_0x00027658(param_1,param_2);
    return;
  }
  (*(code *)*_DAT_00020298)(0x6e,*(undefined4 *)(param_1 + 0x10),param_2);
  return;
}
