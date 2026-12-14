// 功能：实现 _gfortran_dtime_sub：处理相关业务逻辑；调用 _gfortran_runtime_error、pthread_mutex_lock、getrusage、VectorSignedToFloat、pthread_mutex_unlock，使用字符串 "Insufficient number of elements in TARRAY."，并访问全局量 DAT_000c492c，根据条件分支处理。
// 名称：_gfortran_dtime_sub
// 地址：0xa3c00
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_dtime_sub(int *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  rusage local_70;

  if ((param_1[8] + 1) - param_1[7] < 2) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Insufficient number of elements in TARRAY.");
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c492c);
  iVar1 = getrusage(RUSAGE_SELF,&local_70);
  iVar4 = DAT_000c4950;
  if (iVar1 == 0) {
    DAT_000c4950 = local_70.ru_utime.tv_usec;
    iVar3 = local_70.ru_utime.tv_sec - DAT_000c494c;
    iVar1 = local_70.ru_stime.tv_usec - DAT_000c4948;
    dVar11 = (double)VectorSignedToFloat(local_70.ru_utime.tv_usec - iVar4,
                                         (byte)(in_fpscr >> 0x16) & 3);
    DAT_000c494c = local_70.ru_utime.tv_sec;
    iVar4 = local_70.ru_stime.tv_sec - DAT_000c4944;
    DAT_000c4948 = local_70.ru_stime.tv_usec;
    DAT_000c4944 = local_70.ru_stime.tv_sec;
    dVar9 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    dVar10 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)(dVar9 + dVar11 * 1e-06);
    fVar7 = (float)(dVar8 + dVar10 * 1e-06);
    fVar5 = fVar6 + fVar7;
  }
  else {
    fVar5 = -1.0;
    fVar7 = -1.0;
    fVar6 = -1.0;
  }
  iVar4 = param_1[6];
  pfVar2 = (float *)*param_1;
  *pfVar2 = fVar6;
  pfVar2[iVar4] = fVar7;
  *param_2 = fVar5;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c492c);
  return;
}
