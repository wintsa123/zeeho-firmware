// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_00040d5c、av_frame_free、av_log、abort、av_rescale_q，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e034
// 地址：0x3e034
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0003e034(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int local_20;
  int local_1c;

  iVar3 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 4);
  local_20 = 0;
  local_1c = 0;
  iVar1 = FUN_00040d5c(iVar3,0,&local_20,1);
  if ((iVar1 < 0) || (iVar1 = FUN_00040d5c(iVar3,1,&local_1c,0), iVar2 = local_20, iVar1 < 0)) {
    av_frame_free(&local_20);
    return iVar1;
  }
  if (local_20 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","mainpic","libavfilter/dualinput.c",0x22);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = **(int **)(iVar4 + 0x20);
  uVar5 = av_rescale_q(*(undefined4 *)(local_20 + 0x88),*(undefined4 *)(local_20 + 0x8c),
                       *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10),
                       *(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c));
  *(undefined8 *)(iVar2 + 0x88) = uVar5;
  if ((local_1c != 0) && (*(int *)(iVar4 + 0x4c) == 0)) {
    iVar2 = (**(code **)(iVar3 + 0x2a8))(iVar4,iVar2);
    iVar1 = **(int **)(iVar4 + 0x20);
    local_20 = iVar2;
  }
  iVar1 = FUN_000399b0(iVar1,iVar2);
  return iVar1;
}
