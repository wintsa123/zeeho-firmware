// 功能：实现 av_get_q：查询、读取或获取所需数据；调用 av_opt_find2、FUN_0003e99c、av_d2q，操作全局量 LAB_00027744、LAB_00027774，按多分支选择处理路径，读写参数对象字段。
// 名称：av_get_q
// 地址：0x276a0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int * av_get_q(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  double *pdVar5;
  double dVar6;
  int local_1c [2];

  iVar1 = av_opt_find2(param_2,param_3,0,0,0,local_1c);
  if ((iVar1 == 0) || (local_1c[0] == 0)) {
switchD_000276da_caseD_5:
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  iVar4 = *(int *)(iVar1 + 8);
  pdVar5 = (double *)(local_1c[0] + iVar4);
  if (param_4 != (int *)0x0) {
    *param_4 = iVar1;
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  if (uVar3 < 7) {
    switch(uVar3) {
    case 0:
      iVar1 = *(int *)(local_1c[0] + iVar4);
      iVar4 = 0;
      goto LAB_00027744;
    case 1:
switchD_000276da_caseD_1:
      iVar1 = *(int *)(local_1c[0] + iVar4);
      iVar4 = 1;
      goto LAB_00027774;
    case 2:
      goto switchD_000276da_caseD_2;
    case 3:
      dVar6 = *pdVar5;
      break;
    case 4:
      dVar6 = (double)*(float *)pdVar5;
      break;
    default:
      goto switchD_000276da_caseD_5;
    case 6:
      iVar1 = *(int *)(local_1c[0] + iVar4);
      iVar4 = *(int *)((int)pdVar5 + 4);
      goto LAB_00027774;
    }
joined_r0x00027726:
    uVar2 = SUB84(dVar6,0);
    if (dVar6 != 1.0) goto LAB_00027754;
    iVar4 = 1;
    iVar1 = 1;
  }
  else {
    if (uVar3 != 0x43484c41) {
      if (uVar3 < 0x43484c42) {
        if (uVar3 != 0x80) goto switchD_000276da_caseD_5;
        dVar6 = *(double *)(iVar1 + 0x10);
        goto joined_r0x00027726;
      }
      if ((uVar3 == 0x50464d54) || (uVar3 == 0x53464d54)) goto switchD_000276da_caseD_1;
      if (uVar3 != 0x44555220) goto switchD_000276da_caseD_5;
    }
switchD_000276da_caseD_2:
    iVar1 = *(int *)pdVar5;
    iVar4 = *(int *)((int)pdVar5 + 4);
LAB_00027744:
    if (iVar4 != iVar1 >> 0x1f) {
      uVar2 = FUN_0003e99c();
LAB_00027754:
      av_d2q(uVar2,param_1,0x1000000);
      return param_1;
    }
    iVar4 = 1;
  }
LAB_00027774:
  *param_1 = iVar1;
  param_1[1] = iVar4;
  return param_1;
}
