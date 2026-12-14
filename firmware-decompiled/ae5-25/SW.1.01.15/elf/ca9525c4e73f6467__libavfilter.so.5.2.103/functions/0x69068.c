// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_expr_eval、NAN，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00069068
// 地址：0x69068
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00069068(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  uint extraout_s15;
  double dVar6;

  iVar4 = param_1 + 0x308;
  uVar1 = av_expr_eval(*(undefined4 *)(param_1 + 0x38c),iVar4,0,param_4,param_4);
  *(undefined8 *)(param_1 + 0x358) = uVar1;
  uVar1 = av_expr_eval(*(undefined4 *)(param_1 + 0x390),iVar4,0);
  *(undefined8 *)(param_1 + 0x360) = uVar1;
  dVar5 = (double)av_expr_eval(*(undefined4 *)(param_1 + 0x38c),iVar4,0);
  dVar6 = *(double *)(param_1 + 0x360);
  *(double *)(param_1 + 0x358) = dVar5;
  if (NAN(dVar5) || NAN(dVar5)) {
    uVar2 = 0x7fffffff;
    uVar3 = *(uint *)(param_1 + 0x300);
  }
  else {
    uVar3 = (uint)(longlong)dVar5;
    uVar2 = -1 << (*(uint *)(param_1 + 0x300) & 0xff);
  }
  if (!NAN(dVar5) && !NAN(dVar5)) {
    uVar2 = uVar2 & uVar3;
  }
  uVar3 = extraout_s15;
  if (!NAN(dVar6)) {
    uVar3 = (uint)(longlong)dVar6;
  }
  *(uint *)(param_1 + 4) = uVar2;
  if (NAN(dVar6)) {
    uVar3 = 0x7fffffff;
  }
  else {
    uVar3 = uVar3 & -1 << (*(uint *)(param_1 + 0x304) & 0xff);
  }
  *(uint *)(param_1 + 8) = uVar3;
  return;
}
