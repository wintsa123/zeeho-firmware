// 功能：QCA6125 补丁 0x445d6，按使能位遍历 0xd00 对象表，选择有效项并将结果 +5 起的七字节内容作为 0x2e1 报告提交。
// 名称：FUN_00109c56
// 地址：0x109c56
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x445d6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109c56(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if ((int)((uint)*(byte *)(_DAT_0004468c + 0x1d) << 0x1b) < 0) {
    uVar2 = 0;
    if (*_DAT_000446a4 != 0) {
      while ((iVar4 = *(int *)(_DAT_000446a8 + uVar2 * 4), iVar4 == 0 ||
             (*(byte *)(iVar4 + 0x1f2) != param_3))) {
        uVar2 = uVar2 + 1 & 0xff;
        if (*_DAT_000446a4 <= uVar2) {
          return;
        }
      }
      if ((*(int *)(iVar4 + 0x284) == 0) && (iVar3 = (*(code *)*_DAT_00044684)(0xe), iVar3 != 0)) {
        *(undefined1 *)(iVar3 + 3) = 8;
        *(undefined1 *)(iVar3 + 4) = 1;
        *(undefined1 *)(iVar3 + 2) = 0;
        func_0x00055494(iVar3 + 5,param_1 + 2);
        *(undefined1 *)(iVar3 + 10) = *(undefined1 *)(param_1 + 7);
        puVar1 = _DAT_000446ac;
        *(undefined1 *)(iVar3 + 0xb) = *(undefined1 *)(param_1 + 8);
        (*(code *)*puVar1)(iVar4,iVar3);
        (*(code *)*_DAT_00044664)(_DAT_000446b0,1,0,iVar3 + 5,7);
      }
    }
  }
  return;
}
