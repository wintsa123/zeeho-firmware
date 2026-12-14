// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_rescale_q、av_rescale_rnd、FUN_00097b44，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00061728
// 地址：0x61728
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00061728(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;

  iVar6 = *(int *)(param_1 + 0xc);
  if (param_2 == -1) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar2 != 1) {
      iVar8 = *(int *)(**(int **)(param_1 + 0x1c) + 0x28);
      iVar4 = *(int *)(**(int **)(param_1 + 0x1c) + 0x2c);
      lVar1 = (longlong)iVar8 * 1000000;
      uVar9 = av_rescale_q(param_5,param_6,1,1000000,iVar8,iVar4);
      uVar10 = av_rescale_rnd(param_3,param_4,iVar4,iVar4 >> 0x1f,lVar1,0x2003);
      uVar11 = av_rescale_rnd(param_7,param_8,iVar4,iVar4 >> 0x1f,lVar1,0x2002);
      if (iVar2 == 0) {
        return 0;
      }
      uVar7 = 0;
      uVar3 = 0;
      iVar6 = iVar6 + 0x114;
      do {
        uVar7 = uVar7 + 1;
        uVar5 = FUN_00097b44(iVar6,param_1,0xffffffff,(int)uVar9,uVar10,uVar9,uVar11,param_9);
        uVar3 = uVar3 & ~((int)uVar5 >> 0x20);
        if ((int)uVar5 < 0) {
          uVar3 = uVar5;
        }
        iVar6 = iVar6 + 0x14;
      } while (uVar7 < *(uint *)(param_1 + 0x18));
      return uVar3;
    }
    iVar2 = 0x114;
    param_2 = 0;
  }
  else {
    iVar2 = param_2 * 0x14 + 0x114;
  }
  uVar3 = FUN_00097b44(iVar2 + iVar6,param_1,param_2,param_5,param_3,param_4,param_5,param_6,param_7
                       ,param_8,param_9);
  return uVar3;
}
