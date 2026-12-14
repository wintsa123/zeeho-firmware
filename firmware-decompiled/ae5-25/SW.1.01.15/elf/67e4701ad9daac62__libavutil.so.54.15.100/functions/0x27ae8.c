// 功能：实现 av_opt_get_int：查询、读取或获取所需数据；调用 av_opt_find2、FUN_0003e99c、VectorSignedToFloat、FUN_0003eaa4，操作全局量 LAB_00027b58，按多分支选择处理路径，读写参数对象字段。
// 名称：av_opt_get_int
// 地址：0x27ae8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_get_int(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  int local_14;

  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,&local_14);
  if ((iVar1 == 0) || (local_14 == 0)) {
    return 0xffffffff;
  }
  iVar3 = *(int *)(iVar1 + 8);
  uVar2 = *(uint *)(iVar1 + 0xc);
  pdVar4 = (double *)(local_14 + iVar3);
  if (uVar2 < 7) {
    switch(uVar2) {
    case 0:
      dVar5 = (double)FUN_0003e99c(*(undefined4 *)(local_14 + iVar3),0);
      break;
    case 1:
switchD_00027b18_caseD_1:
      dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(local_14 + iVar3),
                                          (byte)(in_fpscr >> 0x16) & 3);
      break;
    case 2:
      goto switchD_00027b18_caseD_2;
    case 3:
      dVar5 = *pdVar4;
      break;
    case 4:
      dVar5 = (double)*(float *)pdVar4;
      break;
    default:
      return 0xffffffea;
    case 6:
      dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(local_14 + iVar3),
                                          (byte)(in_fpscr >> 0x16) & 3);
      dVar6 = (double)VectorSignedToFloat(*(float *)((int)pdVar4 + 4),(byte)(in_fpscr >> 0x16) & 3);
      dVar5 = dVar5 / dVar6;
    }
  }
  else {
    if (uVar2 != 0x43484c41) {
      if (uVar2 < 0x43484c42) {
        if (uVar2 != 0x80) {
          return 0xffffffea;
        }
        dVar5 = *(double *)(iVar1 + 0x10);
        goto LAB_00027b58;
      }
      if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto switchD_00027b18_caseD_1;
      if (uVar2 != 0x44555220) {
        return 0xffffffea;
      }
    }
switchD_00027b18_caseD_2:
    dVar5 = (double)FUN_0003e99c(*(float *)pdVar4,*(float *)((int)pdVar4 + 4));
  }
LAB_00027b58:
  uVar7 = FUN_0003eaa4(SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20));
  *param_4 = uVar7;
  return 0;
}
