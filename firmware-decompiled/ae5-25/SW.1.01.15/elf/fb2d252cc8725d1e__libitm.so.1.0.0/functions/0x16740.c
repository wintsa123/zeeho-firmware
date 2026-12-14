// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、FUN_00016bb8、FUN_00016c44、FUN_000171d4、FUN_00016dbc，操作全局量 DAT_000301e4、LAB_00015ecc_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016740
// 地址：0x16740
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_00016740(int param_1,uint param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar2 = DAT_000301e4;
  if ((param_2 & 0x41) == 1) {
    if (((((int)(param_2 << 0x1c) < 0) || (*(char *)((int)DAT_000301e4 + 7) != '\0')) ||
        (*(code **)(*DAT_000301e4 + 0x10) == (code *)&LAB_00015ecc_1)) ||
       (iVar4 = (**(code **)(*DAT_000301e4 + 0x10))(DAT_000301e4), iVar4 == 0)) {
      piVar3 = piVar2;
    }
    else {
      if (*(code **)(*piVar2 + 0x10) == (code *)&LAB_00015ecc_1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x167c4);
        (*pcVar1)();
      }
      piVar3 = (int *)(**(code **)(*piVar2 + 0x10))(piVar2);
    }
    if (piVar3[2] << 0x1f < 0) goto LAB_00016756;
    FUN_00016bb8(&DAT_000301c0,param_1);
    if (piVar2 == DAT_000301e4) {
      return piVar3;
    }
    FUN_00016c44(&DAT_000301c0,param_1);
  }
  piVar3 = (int *)FUN_000171d4();
LAB_00016756:
  FUN_00016dbc(&DAT_000301c0);
  *(int *)(param_1 + 0xe0) = piVar3[2];
  return piVar3;
}
