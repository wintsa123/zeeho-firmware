// 功能：QCA6125 补丁 0x3d834，在第三参数为 3 时检查对象和 +0x220 字段，按条件提交 0x213 报告，再转交原处理。
// 名称：FUN_00102eb4
// 地址：0x102eb4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3d834 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00102eb4(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;

  if (param_3 == 3) {
    if ((param_1 == 0) || (bVar1 = *(byte *)(param_1 + 0x220), bVar1 == 0)) goto LAB_0003d8b6;
    if (bVar1 < 7) {
      param_5 = 1;
    }
  }
  else if ((param_1 == 0) || (bVar1 = *(byte *)(param_1 + 0x220), bVar1 == 0)) goto LAB_0003d8b6;
  if ((*_DAT_0003db38 == *(short *)(param_1 + 0x222)) &&
     (((*(byte *)(_DAT_0003db38 + 1) == bVar1 || (*(byte *)(_DAT_0003db38 + 1) == 0xff)) &&
      (_DAT_0003db38[2] == *(short *)(param_1 + 0x224))))) {
    *_DAT_0003db28 = 0;
    (*(code *)*_DAT_0003db34)(_DAT_0003db40,1,0,_DAT_0003db28,4,_DAT_0003db3c,0);
    param_5 = 2;
  }
LAB_0003d8b6:
  func_0x00055e60(param_1,param_2,param_3,param_4,param_5);
  return;
}
