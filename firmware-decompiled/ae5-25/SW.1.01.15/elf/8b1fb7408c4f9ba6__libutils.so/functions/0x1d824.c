// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00020940，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0001d824
// 地址：0x1d824
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void FUN_0001d824(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;

  pbVar2 = (byte *)(param_1 + param_3);
  switch(param_3) {
  case 4:
    bVar1 = (byte)param_2;
    pbVar2 = pbVar2 + -1;
    param_2 = param_2 >> 6;
    *pbVar2 = bVar1 & 0x3f | 0x80;
  case 3:
    bVar1 = (byte)param_2;
    pbVar2 = pbVar2 + -1;
    param_2 = param_2 >> 6;
    *pbVar2 = bVar1 & 0x3f | 0x80;
  case 2:
    bVar1 = (byte)param_2;
    pbVar2 = pbVar2 + -1;
    param_2 = param_2 >> 6;
    *pbVar2 = bVar1 & 0x3f | 0x80;
  case 1:
    pbVar2[-1] = (byte)param_2 | (byte)*(undefined4 *)(&DAT_00020940 + param_3 * 4);
    return;
  default:
    return;
  }
}
