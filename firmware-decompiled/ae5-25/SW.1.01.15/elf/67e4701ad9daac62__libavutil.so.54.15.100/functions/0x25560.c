// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、strtol、av_log、NAN、VectorSignedToFloat，使用字符串 "none"，并访问全局量 LAB_0002563c，根据条件分支处理。
// 名称：FUN_00025560
// 地址：0x25560
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
FUN_00025560(undefined4 param_1,undefined4 *param_2,char *param_3,uint *param_4,uint param_5,
            code *param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  char *local_24 [2];

  if ((param_3 == (char *)0x0) || (iVar4 = strcmp(param_3,"none"), iVar4 == 0)) {
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = (*param_6)(param_3);
    if ((uVar7 == 0xffffffff) &&
       ((uVar7 = strtol(param_3,local_24,0), *local_24[0] != '\0' || (param_5 <= uVar7)))) {
      av_log(param_1,0x10,"Unable to parse option value \"%s\" as %s\n",param_3,param_7);
      return 0xffffffea;
    }
  }
  iVar4 = param_5 - 1;
  dVar8 = *(double *)(param_2 + 6);
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar8 < -1.0) << 0x1f | (uint)(dVar8 == -1.0) << 0x1e;
  bVar3 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar3 >> 6 & 1) || (bool)(bVar3 >> 7) != NAN(dVar8)) {
    dVar8 = (double)VectorSignedToFloat(iVar4,(byte)(uVar1 >> 0x16) & 3);
    if (*(double *)(param_2 + 8) <= dVar8) {
      iVar6 = -1;
      iVar2 = (int)(longlong)*(double *)(param_2 + 8);
LAB_0002563c:
      iVar4 = iVar2;
      goto LAB_000255b4;
    }
  }
  else {
    dVar9 = (double)VectorSignedToFloat(iVar4,(byte)(uVar1 >> 0x16) & 3);
    iVar6 = (int)(longlong)dVar8;
    if (dVar9 < *(double *)(param_2 + 8)) goto LAB_000255b4;
    iVar2 = (int)(longlong)*(double *)(param_2 + 8);
    if (iVar2 != 0 || iVar6 != 0) goto LAB_0002563c;
  }
  iVar6 = -1;
LAB_000255b4:
  if ((int)uVar7 < iVar6 || iVar4 < (int)uVar7) {
    av_log(param_1,0x10,"Value %d for parameter \'%s\' out of %s format range [%d - %d]\n",uVar7,
           *param_2,param_7,iVar6,iVar4);
    uVar5 = 0xffffffde;
  }
  else {
    *param_4 = uVar7;
    uVar5 = 0;
  }
  return uVar5;
}
