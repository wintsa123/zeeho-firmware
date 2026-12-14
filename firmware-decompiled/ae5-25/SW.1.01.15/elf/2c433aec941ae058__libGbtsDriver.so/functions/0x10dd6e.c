// 功能：QCA6125 补丁 0x486ee，检查两个全局状态，按条件清除关联对象 +0xdd 的最低位，提交编号 0xa0 通知并处理输入消息。
// 名称：FUN_0010dd6e
// 地址：0x10dd6e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x486ee 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010dd6e(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  puVar1 = _DAT_000488c4;
  if ((*_DAT_000488b8 == 0) && (*(int *)(_DAT_000488bc + 4) == 0)) {
    uVar2 = func_0x00056280(param_1);
    return uVar2;
  }
  iVar3 = *(int *)(_DAT_000488c0 + 4);
  *(byte *)(iVar3 + 0xdd) = *(byte *)(iVar3 + 0xdd) & 0xfe;
  (*(code *)*puVar1)(0xa0,iVar3,0);
  (*(code *)*_DAT_0004888c)(param_1);
  return 0;
}
