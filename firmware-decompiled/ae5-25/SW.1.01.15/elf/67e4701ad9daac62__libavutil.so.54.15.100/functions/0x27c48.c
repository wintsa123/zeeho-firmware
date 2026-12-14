// 功能：实现 av_get_double：查询、读取或获取所需数据；调用 av_opt_find2、FUN_0003e99c、VectorSignedToFloat，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：av_get_double
// 地址：0x27c48
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_get_double(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  uint in_fpscr;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  int local_14;

  iVar1 = av_opt_find2(param_1,param_2,0,0,0,&local_14);
  if ((iVar1 != 0) && (local_14 != 0)) {
    iVar4 = *(int *)(iVar1 + 8);
    pfVar5 = (float *)(local_14 + iVar4);
    if (param_3 != (int *)0x0) {
      *param_3 = iVar1;
    }
    uVar3 = *(uint *)(iVar1 + 0xc);
    if (uVar3 < 7) {
      switch(uVar3) {
      case 0:
        uVar2 = FUN_0003e99c(*(undefined4 *)(local_14 + iVar4),0);
        return uVar2;
      case 1:
switchD_00027c78_caseD_1:
        uVar6 = VectorSignedToFloat(*(undefined4 *)(local_14 + iVar4),(byte)(in_fpscr >> 0x16) & 3);
        return (int)uVar6;
      case 2:
switchD_00027c78_caseD_2:
        uVar2 = FUN_0003e99c(*pfVar5,pfVar5[1]);
        return uVar2;
      case 3:
        return (int)*(undefined8 *)pfVar5;
      case 4:
        return SUB84((double)*pfVar5,0);
      case 6:
        dVar8 = (double)VectorSignedToFloat(*(undefined4 *)(local_14 + iVar4),
                                            (byte)(in_fpscr >> 0x16) & 3);
        dVar7 = (double)VectorSignedToFloat(pfVar5[1],(byte)(in_fpscr >> 0x16) & 3);
        return SUB84(dVar8 / dVar7,0);
      }
    }
    else {
      if (uVar3 == 0x43484c41) goto switchD_00027c78_caseD_2;
      if (uVar3 < 0x43484c42) {
        if (uVar3 == 0x80) {
          return (int)*(undefined8 *)(iVar1 + 0x10);
        }
      }
      else {
        if ((uVar3 == 0x50464d54) || (uVar3 == 0x53464d54)) goto switchD_00027c78_caseD_1;
        if (uVar3 == 0x44555220) goto switchD_00027c78_caseD_2;
      }
    }
  }
  return 0;
}
