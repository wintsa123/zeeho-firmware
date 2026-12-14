// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale、CARRY4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008587c
// 地址：0x8587c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0008587c(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;

  uVar2 = param_1[0x86];
  if ((param_1[0x87] != -0x80000000 || uVar2 != 0) && (1 < *(uint *)(*param_1 + 0x18))) {
    iVar4 = *(int *)(param_1[1] + 0x2c);
    lVar8 = av_rescale(uVar2 - param_1[0x8a],
                       (param_1[0x87] - param_1[0x8b]) - (uint)(uVar2 < (uint)param_1[0x8a]),iVar4,
                       iVar4 >> 0x1f,0,*(undefined4 *)(param_1[1] + 0x28));
    param_3 = param_3 - param_1[0x8c];
    lVar8 = lVar8 + CONCAT44(param_1[0xb] + param_1[0x8f] + (uint)CARRY4(param_1[10],param_1[0x8e]),
                             param_1[10] + param_1[0x8e]);
    uVar2 = (uint)lVar8;
    *param_2 = uVar2 + param_3;
    param_2[1] = (int)((ulonglong)lVar8 >> 0x20) +
                 ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar2,param_3);
    return;
  }
  uVar2 = param_1[6];
  if (param_1[6] == 0) {
    param_1[6] = param_3;
    uVar2 = param_3;
  }
  uVar3 = param_1[8];
  iVar4 = param_1[9];
  if (param_1[5] == 0) {
    uVar1 = (uint)CARRY4(uVar3,param_3);
    uVar5 = param_3;
  }
  else {
    uVar5 = param_3 - param_1[5];
    uVar1 = ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar3,uVar5);
  }
  uVar3 = uVar3 + uVar5;
  uVar6 = param_1[10];
  iVar7 = param_1[0xb];
  param_1[8] = uVar3;
  param_1[9] = iVar4 + uVar1;
  uVar5 = uVar3 + uVar6;
  param_1[5] = param_3;
  *param_2 = uVar5 - uVar2;
  param_2[1] = (iVar4 + uVar1 + iVar7 + (uint)CARRY4(uVar3,uVar6)) - (uint)(uVar5 < uVar2);
  return;
}
