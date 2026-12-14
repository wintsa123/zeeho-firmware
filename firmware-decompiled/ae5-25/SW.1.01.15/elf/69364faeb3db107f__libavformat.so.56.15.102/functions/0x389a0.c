// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、av_rescale_q，使用字符串 "cannot adjust audio bytes "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000389a0
// 地址：0x389a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000389a0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;

  param_1[0x2059] = param_3;
  if (param_1[0x2058] != 0) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      av_log(param_1[1],0x10,"cannot adjust audio bytes\n");
    }
    else {
      uVar2 = av_rescale_q(param_3,param_3 >> 0x1f,*(undefined4 *)(iVar1 + 0x14),
                           *(undefined4 *)(iVar1 + 0x18),8,
                           *(undefined4 *)(*(int *)(param_1[3] + 8) + 0x48));
      *(undefined8 *)(param_1 + 0x205a) = uVar2;
    }
  }
  param_1[0x23] = 0;
  param_1[0xf] = 0;
  param_1[0x4b] = 0;
  param_1[0x37] = 0;
  return;
}
