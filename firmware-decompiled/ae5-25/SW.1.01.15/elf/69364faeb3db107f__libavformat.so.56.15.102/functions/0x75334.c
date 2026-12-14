// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、avio_seek、av_reallocp_array、memcpy、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00075334
// 地址：0x75334
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00075334(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;

  puVar5 = (undefined4 *)param_1[6];
  if (puVar5 == (undefined4 *)0x0) {
    return 0;
  }
  param_1[6] = puVar5[3];
  uVar2 = param_2;
  if (0 < param_1[1]) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      iVar1 = *param_1 + iVar3;
      iVar3 = iVar3 + 400;
      av_freep(iVar1);
      uVar2 = extraout_r1;
    } while (iVar4 < param_1[1]);
  }
  avio_seek(param_2,uVar2,*puVar5,puVar5[1],0);
  iVar3 = puVar5[4];
  param_1[3] = puVar5[2];
  param_1[4] = 0xff;
  param_1[5] = 0;
  param_1[1] = iVar3;
  iVar3 = av_reallocp_array(param_1,iVar3,400);
  if (iVar3 < 0) {
    param_1[1] = 0;
  }
  else {
    memcpy((void *)*param_1,puVar5 + 6,puVar5[4] * 400);
    av_free(puVar5);
    iVar3 = 0;
  }
  return iVar3;
}
