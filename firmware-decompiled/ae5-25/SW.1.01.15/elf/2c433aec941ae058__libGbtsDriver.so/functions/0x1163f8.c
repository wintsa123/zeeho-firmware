// 功能：QCA6125 补丁 0x50d78，查询得到非 0xff 编号且缓存未设置时，核对六字节地址和输入状态，匹配后保存查询编号。
// 名称：FUN_001163f8
// 地址：0x1163f8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x50d78 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001163f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  iVar2 = func_0x00056604();
  pcVar1 = _DAT_000510c8;
  if ((((iVar2 != 0xff) && (*_DAT_000510c8 == -1)) && (param_4 == 0)) &&
     (iVar3 = func_0x000555d8(_DAT_000510cc,param_3,6), iVar3 == 0)) {
    *pcVar1 = (char)iVar2;
  }
  return iVar2;
}
