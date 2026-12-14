// 功能：QCA6125 补丁 0x500ec，调用 0x48a0a 查找候选对象，未命中时保存无效时间，否则换算时间并按回绕规则和细分字段比较。
// 名称：FUN_0011576c
// 地址：0x11576c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x500ec 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0011576c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = FUN_0010e08a(param_1,0,param_2);
  iVar1 = _DAT_000502cc;
  if (iVar2 == 0) {
    *(undefined4 *)(_DAT_000502cc + 0x10) = 0xffffffff;
    *(undefined2 *)(iVar1 + 0x14) = 0;
  }
  else {
    (*(code *)*_DAT_000502d8)(iVar2 + 8,_DAT_000502d4,_DAT_000502d0);
    if ((_DAT_000502b0 < (*(int *)(iVar1 + 0x10) - *param_3 & 0xfffffffU)) ||
       ((*(int *)(iVar1 + 0x10) == *param_3 &&
        (*(ushort *)(iVar1 + 0x14) < *(ushort *)(param_3 + 1))))) {
      return 0;
    }
  }
  return 1;
}
