// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Marker bit missing %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00268db4
// 地址：0x268db4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00268db4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  if (0xb < param_1) {
    param_1 = 0xc;
  }
  uVar3 = param_2[2] + param_1 + 3;
  param_2[2] = uVar3;
  uVar2 = uVar3 + 1;
  if ((int)(((uint)*(byte *)(*param_2 + (uVar3 >> 3)) << (uVar3 & 7)) << 0x18) < 0) {
    uVar2 = uVar2 + param_1 + 3;
  }
  param_2[2] = uVar2;
  bVar1 = *(byte *)(*param_2 + (uVar2 >> 3));
  param_2[2] = uVar2 + 1;
  uVar2 = (uint)bVar1 << (uVar2 & 7);
  if ((int)(uVar2 << 0x18) < 0) {
    return 0;
  }
  av_log((uVar2 & 0xff) >> 7,0x20,"Marker bit missing %s\n","after new_pred",param_4);
  return 0;
}
