// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FT_Get_Kerning、VectorSignedToFloat、pthread_mutex_unlock，操作全局量 DAT_000240cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011170
// 地址：0x11170
// 组件：libidirectfbfont_ft2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011170(int param_1,uint param_2,uint param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int local_30;
  undefined4 local_2c;

  uVar1 = param_2;
  if (param_2 < 0x80) {
    uVar1 = param_3;
  }
  piVar3 = *(int **)(param_1 + 0x474);
  if (uVar1 < 0x80) {
    iVar2 = param_2 * 0x180 + param_3 * 3;
    if ((*(char *)((int)piVar3 + iVar2 + 0x420) == '\0') && (*(int *)(*piVar3 + 8) << 0x19 < 0)) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
      FT_Get_Kerning(*piVar3,param_2,param_3,0,&local_30);
      fVar5 = (float)piVar3[0x106];
      fVar8 = (float)VectorSignedToFloat(local_30,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (float)piVar3[0x107];
      *(undefined1 *)((int)piVar3 + iVar2 + 0x420) = 1;
      fVar6 = (float)VectorSignedToFloat(local_2c,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat(-local_30,(byte)(in_fpscr >> 0x16) & 3);
      *(char *)((int)piVar3 + iVar2 + 0x422) = (char)((int)(fVar8 * fVar5 + fVar6 * fVar4) >> 6);
      *(char *)((int)piVar3 + iVar2 + 0x421) = (char)((int)((fVar7 + fVar6) * fVar5) >> 6);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
    }
    if (param_4 != (int *)0x0) {
      *param_4 = (int)*(char *)((int)piVar3 + param_2 * 0x180 + param_3 * 3 + 0x421);
    }
    if (param_5 != (int *)0x0) {
      *param_5 = (int)*(char *)((int)piVar3 + param_2 * 0x180 + param_3 * 3 + 0x422);
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000240cc);
    FT_Get_Kerning(*piVar3,param_2,param_3,0,&local_30);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000240cc);
    if (param_4 != (int *)0x0) {
      fVar5 = (float)VectorSignedToFloat(local_2c,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (float)VectorSignedToFloat(-local_30,(byte)(in_fpscr >> 0x16) & 3);
      *param_4 = (int)(fVar5 * *(float *)(param_1 + 0x460) + fVar4 * *(float *)(param_1 + 0x464)) >>
                 6;
    }
    if (param_5 != (int *)0x0) {
      fVar5 = (float)VectorSignedToFloat(local_30,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (float)VectorSignedToFloat(local_2c,(byte)(in_fpscr >> 0x16) & 3);
      *param_5 = (int)(fVar5 * *(float *)(param_1 + 0x460) + fVar4 * *(float *)(param_1 + 0x464)) >>
                 6;
      return 0;
    }
  }
  return 0;
}
