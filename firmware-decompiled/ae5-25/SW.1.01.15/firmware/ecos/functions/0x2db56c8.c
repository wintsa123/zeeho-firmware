// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02dbfdf6、FUN_ram_02dbfe20、FUN_ram_02d1a954，操作全局量 LAB_ram_02db57a4、LAB_ram_02db577a，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db56c8
// 地址：0x2db56c8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db56c8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char local_22;
  char local_21;
  undefined4 local_20 [2];

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*piVar1 != 4) {
    return 0xfffffffb;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  FUN_ram_02dbfdf6(piVar1,&local_22);
  if (local_22 == '\0') {
    uVar3 = 0xb;
    goto LAB_ram_02db57a4;
  }
  if (param_2 == 1) {
    local_20[0] = 0x200c8;
  }
  else if (param_2 == 2) {
    local_20[0] = 0x200c9;
  }
  else if (param_2 == 3) {
    local_20[0] = 0x200ca;
  }
  else if (param_2 == 4) {
    local_20[0] = 0x200cb;
  }
  else if (param_2 == 5) {
    local_20[0] = 0x200cc;
  }
  else if (param_2 == 6) {
    local_21 = '\0';
    FUN_ram_02dbfe20(piVar1,param_3,&local_21,0);
    if (local_21 == '\0') {
LAB_ram_02db577a:
      uVar3 = 0xc;
      goto LAB_ram_02db57a4;
    }
    local_20[0] = 0x200cd;
  }
  else {
    if (param_2 != 7) {
      uVar3 = 9;
      goto LAB_ram_02db57a4;
    }
    local_21 = '\0';
    FUN_ram_02dbfe20(piVar1,param_3,&local_21,1);
    if (local_21 == '\0') goto LAB_ram_02db577a;
    local_20[0] = 0x200ce;
  }
  iVar2 = FUN_ram_02d1a954(piVar1[6],local_20,8);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffdc;
  }
LAB_ram_02db57a4:
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar3;
}
