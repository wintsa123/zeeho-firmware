// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avformat_close_input、avformat_alloc_context、FUN_0009d068、avformat_open_input、avformat_find_stream_info，使用字符串 "Impossible to open \'%s\' "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033f8c
// 地址：0x33f8c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00033f8c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;

  iVar5 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(iVar5 + 4);
  if (*(int *)(iVar5 + 0x10) != 0) {
    avformat_close_input(iVar5 + 0x10);
  }
  iVar1 = avformat_alloc_context();
  *(int *)(iVar5 + 0x10) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x48c);
    *(undefined4 *)(iVar1 + 0x488) = *(undefined4 *)(param_1 + 0x488);
    *(undefined4 *)(iVar1 + 0x48c) = uVar3;
    uVar2 = FUN_0009d068(iVar1,param_1,(undefined4 *)(iVar1 + 0x488),iVar1,param_4);
    if (-1 < (int)uVar2) {
      iVar1 = param_2 * 0x20;
      iVar7 = iVar6 + iVar1;
      uVar2 = avformat_open_input(iVar5 + 0x10,*(undefined4 *)(iVar6 + iVar1),0);
      if (((int)uVar2 < 0) ||
         (uVar2 = avformat_find_stream_info(*(undefined4 *)(iVar5 + 0x10),0), (int)uVar2 < 0)) {
        av_log(param_1,0x10,"Impossible to open \'%s\'\n",*(undefined4 *)(iVar6 + iVar1));
        avformat_close_input(iVar5 + 0x10);
        return uVar2;
      }
      iVar6 = *(int *)(iVar7 + 8);
      iVar4 = *(int *)(iVar7 + 0xc);
      *(int *)(iVar5 + 8) = iVar7;
      if (iVar4 == -0x80000000 && iVar6 == 0) {
        uVar8 = 0;
        if (param_2 != 0) {
          iVar5 = iVar1 + -0x20 + *(int *)(iVar5 + 4);
          uVar8 = VectorAdd(*(undefined8 *)(iVar5 + 8),*(undefined8 *)(iVar5 + 0x10),8);
        }
        *(undefined8 *)(iVar7 + 8) = uVar8;
      }
      uVar2 = FUN_00033d7c(param_1);
      uVar2 = uVar2 & (int)uVar2 >> 0x1f;
    }
  }
  return uVar2;
}
