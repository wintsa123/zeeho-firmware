// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffea、0x43484c41、0x43484c42。
// 名称：FUN_00025670
// 地址：0x25670
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
FUN_00025670(uint param_1,float *param_2,float *param_3,double *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;

  if (param_1 < 7) {
    switch(param_1) {
    case 0:
      fVar1 = *param_3;
      param_6[1] = 0.0;
      *param_6 = fVar1;
      return 0;
    case 1:
switchD_0002567a_caseD_1:
      fVar1 = *param_3;
      *param_6 = fVar1;
      param_6[1] = (float)((int)fVar1 >> 0x1f);
      return 0;
    case 2:
      goto switchD_0002567a_caseD_2;
    case 3:
      fVar1 = param_3[1];
      *(float *)param_4 = *param_3;
      *(float *)((int)param_4 + 4) = fVar1;
      return 0;
    case 4:
      *param_4 = (double)*param_3;
      return 0;
    default:
      return 0xffffffea;
    case 6:
      fVar1 = param_3[1];
      fVar2 = *param_3;
      *param_6 = fVar2;
      param_6[1] = (float)((int)fVar2 >> 0x1f);
      *param_5 = fVar1;
      return 0;
    }
  }
  if (param_1 != 0x43484c41) {
    if (param_1 < 0x43484c42) {
      if (param_1 == 0x80) {
        fVar1 = param_2[1];
        *(float *)param_4 = *param_2;
        *(float *)((int)param_4 + 4) = fVar1;
        return 0;
      }
      return 0xffffffea;
    }
    if ((param_1 == 0x50464d54) || (param_1 == 0x53464d54)) goto switchD_0002567a_caseD_1;
    if (param_1 != 0x44555220) {
      return 0xffffffea;
    }
  }
switchD_0002567a_caseD_2:
  fVar1 = param_3[1];
  *param_6 = *param_3;
  param_6[1] = fVar1;
  return 0;
}
