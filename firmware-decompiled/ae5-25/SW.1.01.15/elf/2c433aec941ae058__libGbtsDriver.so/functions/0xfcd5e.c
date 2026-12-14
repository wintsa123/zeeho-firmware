// 功能：QCA6125 补丁 0x376de，第二参数为 1 或 3 时通过 0x15190 槽处理长度上限 0xf3 的数据，收尾清除 +0x52 的掩码 4。
// 名称：FUN_000fcd5e
// 地址：0xfcd5e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x376de 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000fcd5e(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = _DAT_00037778;
  iVar3 = param_1 * 0xe8;
  if ((param_2 == 1) || (param_2 == 3)) {
    iVar2 = (*(code *)*_DAT_000377bc)(param_1,param_3,param_4,0xf3,param_4);
  }
  else {
    if (0xf3 < (uint)*(ushort *)(iVar3 + *_DAT_00037778 + 0x68) + param_4) {
      return 0x12;
    }
    iVar2 = (*(code *)*_DAT_000377c0)();
  }
  if (iVar2 == 0) {
    if ((param_2 != 2) && (param_2 != 3)) {
      *(byte *)(iVar3 + *piVar1 + 0x52) = *(byte *)(iVar3 + *piVar1 + 0x52) | 4;
      return 0;
    }
  }
  else {
    if (iVar2 != 7) {
      return iVar2;
    }
    *(undefined2 *)(iVar3 + *piVar1 + 0x68) = 0;
  }
  *(byte *)(iVar3 + *piVar1 + 0x52) = *(byte *)(iVar3 + *piVar1 + 0x52) & 0xfb;
  return iVar2;
}
