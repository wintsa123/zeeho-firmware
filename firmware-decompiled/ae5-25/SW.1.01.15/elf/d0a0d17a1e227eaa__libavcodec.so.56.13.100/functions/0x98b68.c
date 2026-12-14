// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_fast_realloc、av_rescale_q、SBORROW4、av_log，使用字符串 "Queue input is backward in time "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00098b68
// 地址：0x98b68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00098b68(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;

  iVar1 = av_fast_realloc(param_1[3],param_1 + 5,(param_1[4] + 1) * 0x10);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar3 = *(uint *)(param_2 + 0x88);
    uVar4 = *(uint *)(param_2 + 0x8c);
    iVar5 = param_1[4];
    iVar7 = *(int *)(param_2 + 0x4c);
    uVar8 = param_1[1];
    puVar6 = (uint *)(iVar1 + iVar5 * 0x10);
    param_1[3] = iVar1;
    if (uVar4 == 0x80000000 && uVar3 == 0) {
      *puVar6 = uVar3;
      puVar6[1] = uVar4;
    }
    puVar6[2] = iVar7 + uVar8;
    if (uVar4 != 0x80000000 || uVar3 != 0) {
      iVar1 = *param_1;
      uVar9 = av_rescale_q(uVar3,uVar4,*(undefined4 *)(iVar1 + 0x68),*(undefined4 *)(iVar1 + 0x6c),1
                           ,*(undefined4 *)(iVar1 + 0x19c));
      uVar3 = (uint)uVar9 - uVar8;
      uVar4 = ((int)((ulonglong)uVar9 >> 0x20) - ((int)uVar8 >> 0x1f)) - (uint)((uint)uVar9 < uVar8)
      ;
      *puVar6 = uVar3;
      puVar6[1] = uVar4;
      if ((iVar5 != 0) &&
         (uVar8 = puVar6[-3],
         (int)((uVar8 - uVar4) - (uint)(puVar6[-4] < uVar3)) < 0 ==
         (SBORROW4(uVar8,uVar4) != SBORROW4(uVar8 - uVar4,(uint)(puVar6[-4] < uVar3))))) {
        av_log(iVar1,0x18,"Queue input is backward in time\n");
        iVar7 = *(int *)(param_2 + 0x4c);
        iVar5 = param_1[4];
      }
    }
    uVar2 = 0;
    param_1[4] = iVar5 + 1;
    param_1[1] = 0;
    param_1[2] = param_1[2] + iVar7;
  }
  return uVar2;
}
