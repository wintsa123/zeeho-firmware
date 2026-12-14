// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、lld、abort、SBORROW4、av_fast_padded_malloc，使用字符串 "Invalid negative user packet size %d "，并访问全局量 LAB_00340ce6，根据条件分支处理。
// 名称：FUN_00340c74
// 地址：0x340c74
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00340c74(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;

  uVar2 = param_2[7];
  if ((int)uVar2 < 0) {
    av_log(param_1,0x10,"Invalid negative user packet size %d\n",uVar2);
    return -0x16;
  }
  bVar6 = param_4 == 0;
  if (param_4 == 0) {
    bVar6 = param_3 < 0x7fffffe0;
  }
  if (!bVar6) {
    av_log(param_1,0x10,"Invalid minimum required packet size %lld (max allowed is %d)\n",0x7fffffdf
           ,param_3,param_4,0x7fffffdf);
    return -0x16;
  }
  iVar3 = param_2[6];
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar3 != 0) {
      if (iVar3 == *(int *)(iVar1 + 0x24)) {
        av_log(0,0,"Assertion %s failed at %s:%d\n",
               "!avpkt->data || avpkt->data != avctx->internal->byte_buffer","libavcodec/utils.c",
               0x6b9);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar3 = (int)uVar2 >> 0x1f;
      if ((int)((iVar3 - param_4) - (uint)(uVar2 < param_3)) < 0 ==
          (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(uVar2 < param_3)))) {
        uVar5 = *param_2;
        uVar4 = param_2[0xd];
        goto LAB_00340ce6;
      }
    }
    av_fast_padded_malloc(iVar1 + 0x24,iVar1 + 0x28,param_3);
    iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 0x24);
    uVar2 = *(uint *)(*(int *)(param_1 + 0x40) + 0x28);
    param_2[0xd] = 0;
    param_2[6] = iVar3;
    param_2[7] = uVar2;
  }
  if (iVar3 == 0) {
    iVar3 = av_new_packet(param_2,param_3);
    if (iVar3 < 0) {
      av_log(param_1,0x10,"Failed to allocate packet of size %lld\n");
      return iVar3;
    }
    return iVar3;
  }
  iVar3 = (int)uVar2 >> 0x1f;
  uVar5 = *param_2;
  uVar4 = param_2[0xd];
  if ((int)((iVar3 - param_4) - (uint)(uVar2 < param_3)) < 0 !=
      (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(uVar2 < param_3)))) {
    av_log(param_1,0x10,"User packet is too small (%d < %lld)\n",uVar2,param_3,param_4);
    return -0x16;
  }
LAB_00340ce6:
  av_init_packet(param_2);
  param_2[0xd] = uVar4;
  *param_2 = uVar5;
  param_2[7] = param_3;
  return 0;
}
