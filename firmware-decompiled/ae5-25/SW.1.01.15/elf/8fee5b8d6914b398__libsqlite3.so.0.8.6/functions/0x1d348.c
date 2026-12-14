// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001c430、sqlite3_free、sqlite3_mutex_enter、SBORROW4、FUN_0001c408，操作全局量 DAT_0009932c、DAT_00099330，根据条件分支处理，返回处理结果。
// 名称：FUN_0001d348
// 地址：0x1d348
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001d348(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  if (param_1 == 0) {
    iVar1 = FUN_0001c430(param_3,param_4);
    return iVar1;
  }
  if (param_3 == 0 && param_4 == 0) {
    sqlite3_free();
    return 0;
  }
  bVar6 = param_4 == 0;
  if (param_4 == 0) {
    bVar6 = param_3 < 0x7fffff00;
  }
  if (!bVar6) {
    return 0;
  }
  iVar1 = (*DAT_0009932c)();
  iVar2 = (*DAT_00099330)(param_3);
  if (iVar1 == iVar2) {
    return param_1;
  }
  if (DAT_000992f8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001d3a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_00099328)(param_1,iVar2);
    return iVar1;
  }
  sqlite3_mutex_enter((undefined4)DAT_0009a1d8);
  uVar3 = iVar2 - iVar1;
  if (DAT_0009a234 < param_3) {
    DAT_0009a234 = param_3;
  }
  iVar5 = (DAT_0009a1e0._4_4_ - ((int)uVar3 >> 0x1f)) - (uint)((uint)DAT_0009a1e0 < uVar3);
  bVar6 = DAT_0009a1f8 < (uint)DAT_0009a1e0 - uVar3;
  if ((int)(uint)((uint)DAT_0009a1e0 == 0) <= DAT_0009a1e0._4_4_ &&
      (int)(-(uint)bVar6 - iVar5) < 0 == (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)bVar6))) {
    FUN_0001c408();
  }
  iVar4 = (*DAT_00099328)(param_1,iVar2);
  iVar5 = iVar4;
  if (iVar4 == 0) {
    if (DAT_0009a1e0._4_4_ < (int)(uint)((uint)DAT_0009a1e0 == 0)) goto LAB_0001d43c;
    FUN_0001c408(param_3);
    iVar5 = (*DAT_00099328)(param_1,iVar2);
    if (iVar5 == 0) goto LAB_0001d43c;
  }
  iVar2 = (*DAT_0009932c)(iVar5);
  DAT_0009a1f8 = (iVar2 - iVar1) + DAT_0009a1f8;
  iVar4 = iVar5;
  if (DAT_0009a220 < DAT_0009a1f8) {
    DAT_0009a220 = DAT_0009a1f8;
  }
LAB_0001d43c:
  sqlite3_mutex_leave((undefined4)DAT_0009a1d8);
  return iVar4;
}
