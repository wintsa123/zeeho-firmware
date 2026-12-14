// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale_rnd，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000715d0
// 地址：0x715d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000715d0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_1 + 0xe90);
    iVar4 = iVar3;
    do {
      iVar5 = iVar4 + 0x28;
      lVar1 = (longlong)param_2 * (longlong)(*(int **)(iVar4 + 0x14))[1];
      uVar6 = av_rescale_rnd(param_5,param_6,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                             (longlong)**(int **)(iVar4 + 0x14) * (longlong)param_3,2);
      *(undefined8 *)(iVar4 + 8) = uVar6;
      iVar4 = iVar5;
    } while (iVar2 * 0x28 + iVar3 != iVar5);
  }
  return;
}
