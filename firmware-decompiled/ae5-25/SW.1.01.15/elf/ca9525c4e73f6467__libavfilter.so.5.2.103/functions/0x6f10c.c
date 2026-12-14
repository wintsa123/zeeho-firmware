// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、av_mul_q、VectorSignedToFloat，使用字符串 "The input needs a constant frame rate; curren…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006f10c
// 地址：0x6f10c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006f10c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = *param_1;
  iVar5 = *(int *)(iVar6 + 0x2c);
  iVar4 = **(int **)(iVar6 + 0x10);
  iVar8 = *(int *)(iVar4 + 0x74);
  iVar7 = *(int *)(iVar4 + 0x78);
  local_40 = iVar8;
  local_3c = iVar7;
  if (iVar8 == 0 || iVar7 == 0) {
    av_log(iVar6,0x10,"The input needs a constant frame rate; current rate of %d/%d is invalid\n",
           iVar8,iVar7);
    uVar3 = 0xffffffea;
  }
  else {
    uStack_34 = *(undefined4 *)(iVar5 + 0x10);
    local_38 = *(undefined4 *)(iVar5 + 0x14);
    av_mul_q(&local_40,iVar8,iVar7,local_38,uStack_34);
    iVar2 = local_3c;
    iVar1 = local_40;
    av_log(iVar6,0x28,"FPS: %d/%d -> %d/%d\n",iVar8,iVar7,local_40,local_3c);
    uVar3 = *(undefined4 *)(iVar5 + 0x14);
    param_1[0x1d] = iVar1;
    param_1[0x1e] = iVar2;
    param_1[0x27] = param_1[0x27] | 1;
    av_mul_q(&local_48,*(undefined4 *)(iVar4 + 0x38),*(undefined4 *)(iVar4 + 0x3c),
             *(undefined4 *)(iVar5 + 0x10),uVar3);
    param_1[0xe] = local_48;
    param_1[0xf] = iStack_44;
    av_log(iVar6,0x28,"TB: %d/%d -> %d/%d\n",*(undefined4 *)(iVar4 + 0x38),
           *(undefined4 *)(iVar4 + 0x3c),param_1[0xe],param_1[0xf]);
    av_mul_q(&local_30,local_40,local_3c,param_1[0xe],param_1[0xf]);
    dVar10 = (double)VectorSignedToFloat(local_2c,(byte)(in_fpscr >> 0x16) & 3);
    dVar9 = (double)VectorSignedToFloat(local_30,(byte)(in_fpscr >> 0x16) & 3);
    *(double *)(iVar5 + 0x18) = dVar10 / dVar9;
    uVar3 = 0;
  }
  return uVar3;
}
