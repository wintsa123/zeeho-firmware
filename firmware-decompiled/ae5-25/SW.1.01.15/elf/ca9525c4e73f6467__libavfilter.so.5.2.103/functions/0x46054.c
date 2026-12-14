// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、VectorUnsignedToFloat、av_expr_eval，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00046054
// 地址：0x46054
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00046054(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,undefined8 *param_11)

{
  char *pcVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint in_fpscr;
  undefined4 uVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  int local_3c;
  int local_38;
  int local_34;

  uVar4 = *(undefined4 *)(param_10 + 0x10);
  if (param_8 < param_9) {
    local_34 = -param_5;
    pcVar3 = (char *)(param_7 + -1 + param_5);
    local_3c = param_1;
    local_38 = param_3;
    do {
      uVar7 = VectorSignedToFloat(param_8,(byte)(in_fpscr >> 0x16) & 3);
      param_11[1] = uVar7;
      if (0 < param_7) {
        pbVar5 = (byte *)(local_3c + -1);
        pbVar2 = (byte *)(local_38 + -1);
        pcVar1 = (char *)(param_5 + -1);
        do {
          uVar7 = VectorSignedToFloat(pcVar1 + local_34 + 1,(byte)(in_fpscr >> 0x16) & 3);
          *param_11 = uVar7;
          pbVar5 = pbVar5 + 1;
          uVar7 = VectorUnsignedToFloat((uint)*pbVar5,(byte)(in_fpscr >> 0x16) & 3);
          param_11[8] = uVar7;
          param_11[10] = uVar7;
          pbVar2 = pbVar2 + 1;
          uVar7 = VectorUnsignedToFloat((uint)*pbVar2,(byte)(in_fpscr >> 0x16) & 3);
          param_11[9] = uVar7;
          param_11[0xb] = uVar7;
          uVar6 = av_expr_eval(uVar4,param_11,0);
          pcVar1 = pcVar1 + 1;
          *pcVar1 = (0.0 < (double)CONCAT44(extraout_s1,uVar6)) *
                    (char)(longlong)(double)CONCAT44(extraout_s1,uVar6);
        } while (pcVar1 != pcVar3);
      }
      pcVar3 = pcVar3 + param_6;
      param_8 = param_8 + 1;
      param_5 = param_5 + param_6;
      local_3c = local_3c + param_2;
      local_38 = local_38 + param_4;
      local_34 = local_34 - param_6;
    } while (param_9 != param_8);
  }
  return;
}
