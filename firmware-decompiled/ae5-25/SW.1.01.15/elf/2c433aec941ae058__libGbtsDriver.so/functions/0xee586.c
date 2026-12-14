// 功能：QCA6125 补丁 0x28f06，查询状态后区分 0xffff 和 0xff 等特殊编号，生成 8 字节记录并以 0x20c 提交。
// 名称：FUN_000ee586
// 地址：0xee586
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x28f06 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000ee586(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = func_0x000556a4();
  piVar1 = _DAT_00029284;
  if (iVar2 == 0) {
    if (param_1 == _DAT_00029280) {
      *_DAT_00029284 = param_1;
      if (param_2 == 0xff) {
        piVar1[1] = (uint)*(byte *)(_DAT_0002928c + 0x10);
        (*(code *)*_DAT_00029288)(0x20c,1,0,_DAT_00029284,8,0x244,0);
      }
      else {
        piVar1[1] = param_2;
        (*(code *)*_DAT_00029288)(0x20c,1,0,piVar1,8,0x248,0);
      }
    }
    else {
      iVar3 = (*(code *)*_DAT_00029290)(param_1);
      *piVar1 = param_1;
      piVar1[1] = (uint)*(byte *)(iVar3 + 0x105);
      (*(code *)*_DAT_00029288)(0x20c,1,0,_DAT_00029284,8,_DAT_00029294,0);
    }
  }
  return iVar2;
}
