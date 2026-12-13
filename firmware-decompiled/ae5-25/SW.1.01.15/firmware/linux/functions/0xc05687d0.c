// 功能：添加 random_ready_callback。
// 名称：add_random_ready_callback
// 地址：0xc05687d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 add_random_ready_callback(int *param_1)

{
  int **ppiVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte in_Q;
  undefined8 uVar9;

  cVar7 = _DAT_c08493f4 != (undefined *)0x0;
  cVar8 = SBORROW4((int)_DAT_c08493f4,1);
  cVar5 = (int)(_DAT_c08493f4 + -1) < 0;
  cVar6 = _DAT_c08493f4 == (undefined *)0x1;
  if ((int)_DAT_c08493f4 < 2) {
    iVar4 = param_1[3];
    uVar9 = try_module_get(iVar4);
    ppiVar1 = (int **)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 == 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      disableIRQinterrupts();
      if ((int)_DAT_c08493f4 < 2) {
        puVar2 = &DAT_c0820e90;
        uVar3 = 0;
        iVar4 = 0;
        ppiVar1 = &DAT_c0820eec;
        DAT_c0820eec[1] = (int)param_1;
        *param_1 = (int)DAT_c0820eec;
        param_1[1] = (int)&DAT_c0820eec;
        DAT_c0820eec = param_1;
      }
      else {
        uVar3 = 0xffffff8e;
        puVar2 = _DAT_c08493f4;
      }
      module_put(iVar4,ppiVar1,puVar2,
                 (uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar7 << 2 | cVar8 << 1 | in_Q) << 0x1b);
    }
  }
  else {
    uVar3 = 0xffffff8e;
  }
  return uVar3;
}
