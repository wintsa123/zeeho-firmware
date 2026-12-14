// 功能：QCA6125 补丁 0x29b1c，经 0x11774 槽提取记录并回填三个输出，空项时清除长度和关联字段，返回是否取到记录。
// 名称：FUN_000ef19c
// 地址：0xef19c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x29b1c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_000ef19c(int *param_1,undefined2 *param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*(code *)*_DAT_00029d6c)(_DAT_00029d68,0,(code *)*_DAT_00029d6c,param_4,param_4);
  if (iVar1 == 0) {
    *param_3 = 0;
    *param_2 = 0;
  }
  else {
    *param_3 = *(undefined2 *)(*(int *)(iVar1 + -8) + 4);
    *param_2 = 0x14;
  }
  *param_1 = iVar1;
  return iVar1 != 0;
}
