// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorShiftRight、SBORROW4、av_realloc_f、memcpy、av_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f314
// 地址：0x2f314
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f314(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 local_40;

  iVar4 = *param_2;
  if (*(int *)(param_1 + 0x38) == 0) {
    iVar2 = *(int *)(param_1 + 4);
    uVar5 = *(int *)(param_1 + 0x10) - iVar2;
    local_40 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
    uVar6 = *(uint *)(param_1 + 0x28) - uVar5;
    iVar1 = (int)param_3 >> 0x1f;
    iVar7 = (*(int *)(param_1 + 0x2c) - ((int)uVar5 >> 0x1f)) -
            (uint)(*(uint *)(param_1 + 0x28) < uVar5);
    if ((int)((iVar1 - iVar7) - (uint)(param_3 < uVar6)) < 0 ==
        (SBORROW4(iVar1,iVar7) != SBORROW4(iVar1 - iVar7,(uint)(param_3 < uVar6)))) {
      uVar8 = uVar5 + uVar6;
      uVar3 = *(uint *)(param_1 + 8);
      if ((int)*(uint *)(param_1 + 8) < (int)uVar8) {
        uVar3 = uVar8;
      }
      if ((int)param_3 < (int)uVar3) {
        iVar4 = av_realloc_f(iVar4,1);
        *param_2 = iVar4;
        if (iVar4 == 0) {
          return 0xfffffff4;
        }
        iVar2 = *(int *)(param_1 + 4);
      }
      if ((int)param_3 < (int)uVar8) {
        memcpy((void *)(iVar4 + param_3),(void *)(iVar2 + (param_3 - uVar6)),
               uVar5 - (param_3 - uVar6));
        iVar2 = *(int *)(param_1 + 4);
        local_40 = VectorShiftRight(CONCAT44(uVar8,uVar8),0x20);
        param_3 = uVar8;
      }
      av_free(iVar2);
      *(int *)(param_1 + 0xc) = iVar4;
      *(uint *)(param_1 + 0x10) = iVar4 + param_3;
      *(int *)(param_1 + 4) = iVar4;
      *(uint *)(param_1 + 8) = uVar3;
      *(undefined4 *)(param_1 + 0x28) = (undefined4)local_40;
      *(undefined4 *)(param_1 + 0x2c) = local_40._4_4_;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      return 0;
    }
  }
  av_freep(param_2);
  return 0xffffffea;
}
