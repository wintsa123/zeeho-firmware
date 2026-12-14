// 功能：按安装方向交换两组三轴数据的轴序并调整符号。
// 名称：FUN_0803494c
// 地址：0x803494c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803494c(short *param_1,short *param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;

  sVar1 = *param_1;
  sVar2 = param_1[1];
  sVar3 = *param_2;
  sVar4 = param_2[1];
  if (param_3 - 4 < 4) {
    param_1[2] = -param_1[2];
    param_2[2] = -param_2[2];
  }
  if ((param_3 & 1) == 0) {
    *param_1 = sVar1;
    param_1[1] = sVar2;
    *param_2 = sVar3;
    param_2[1] = sVar4;
  }
  else {
    *param_1 = sVar2;
    param_1[1] = sVar1;
    *param_2 = sVar4;
    param_2[1] = sVar3;
  }
  if ((param_3 < 8) && ((0x96U >> (param_3 & 0xff) & 1) != 0)) {
    *param_1 = -*param_1;
    *param_2 = -*param_2;
  }
  if ((param_3 & 0xfffffffa) == 2) {
    param_1[1] = -param_1[1];
    param_2[1] = -param_2[1];
  }
  return;
}
