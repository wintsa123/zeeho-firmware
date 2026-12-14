// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xff00ff、0xff00ff00，返回处理结果。
// 名称：FUN_41b672cc
// 地址：0x41b672cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b672cc(uint param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_6 * param_5;
  iVar1 = param_6 * 0x10 - iVar4;
  iVar3 = param_5 * 0x10 - iVar4;
  iVar2 = iVar4 + ((0x10 - param_5) - param_6) * 0x10;
  return iVar2 * (param_1 & 0xff00ff) +
         iVar4 * (param_4 & 0xff00ff) + iVar3 * (param_2 & 0xff00ff) + (param_3 & 0xff00ff) * iVar1
         >> 8 & 0xff00ff |
         iVar2 * (param_1 >> 8 & 0xff00ff) +
         iVar4 * (param_4 >> 8 & 0xff00ff) +
         iVar3 * (param_2 >> 8 & 0xff00ff) + iVar1 * (param_3 >> 8 & 0xff00ff) & 0xff00ff00;
}
