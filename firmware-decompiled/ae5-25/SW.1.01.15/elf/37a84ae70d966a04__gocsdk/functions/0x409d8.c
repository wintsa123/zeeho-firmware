// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、operator_new__、FUN_0003fa90、VectorSignedToFloat、FUN_0003fbbc，根据条件分支处理。
// 名称：FUN_000409d8
// 地址：0x409d8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00040a50 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_000409d8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *pvVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;

  iVar1 = __stack_chk_guard;
  puVar2 = operator_new(0x18);
  puVar2[2] = 0;
  puVar2[5] = param_3;
  puVar2[3] = param_1;
  puVar2[4] = param_2;
  if (param_1 < 0x3f800001) {
    uVar3 = param_1 << 1;
  }
  else {
    uVar3 = 0xffffffff;
  }
  pvVar4 = operator_new__(uVar3);
  puVar2[1] = pvVar4;
  pvVar4 = operator_new(0x30);
  FUN_0003fa90(pvVar4,1,0);
  dVar5 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  dVar6 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  *puVar2 = pvVar4;
  FUN_0003fbbc(SUB84(dVar5 / dVar6,0),(int)((ulonglong)(dVar5 / dVar6) >> 0x20),0,pvVar4,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
