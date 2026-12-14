// 功能：QCA6125 补丁 0x2110e，比较当前和暂存的两组参数，有变化时同步到共享记录及镜像，再计算传给 0x51420 的调整值。
// 名称：FUN_000e678e
// 地址：0xe678e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2110e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e678e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;

  iVar2 = _DAT_000214dc;
  iVar1 = _DAT_000214d8;
  iVar4 = *(int *)(_DAT_000214d8 + 0x10);
  sVar3 = *(short *)(_DAT_000214d8 + 4);
  if ((*(int *)(_DAT_000214d8 + 0xc) != iVar4) || (sVar3 != *(short *)(_DAT_000214d8 + 2))) {
    *(int *)(_DAT_000214d8 + 0xc) = iVar4;
    *(short *)(iVar2 + 4) = (short)iVar4;
    *(short *)(iVar1 + 2) = sVar3;
    (*(code *)*_DAT_000214e4)(_DAT_000214e0,1,0,iVar2,8);
    if (*(short *)(iVar1 + 2) != 0x2000) {
      sVar3 = func_0x00055404(*(int *)(iVar1 + 0xc) << 1,_DAT_000214e8);
      FUN_00116aa0(param_1,sVar3 + -8,0x1a4);
      return;
    }
    sVar3 = func_0x00055404(*(int *)(iVar1 + 0xc) << 1,_DAT_000214e8);
    FUN_00116aa0(param_1,sVar3 + -4,0x1a4);
  }
  return;
}
