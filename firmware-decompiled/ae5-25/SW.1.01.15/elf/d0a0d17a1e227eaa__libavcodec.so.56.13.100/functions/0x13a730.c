// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x61c、0x600、0x620。
// 名称：FUN_0013a730
// 地址：0x13a730
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0013a730(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  *param_1 = 0;
  param_1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (param_2 == 0) {
    return;
  }
  iVar5 = *(int *)(param_2 + 0x61c);
  iVar4 = *(int *)(param_2 + 0x600);
  iVar3 = *(int *)(param_2 + 0x620);
  iVar2 = *(int *)(param_2 + 0x608);
  param_1[2] = *(int *)(param_2 + 0x5fc);
  iVar1 = *(int *)(param_2 + 0x854);
  *param_1 = param_2;
  param_1[3] = iVar4;
  param_1[4] = iVar5;
  param_1[5] = iVar3;
  param_1[6] = iVar2;
  param_1[7] = iVar1;
  param_1[1] = param_2 + 0x5e0;
  return;
}
