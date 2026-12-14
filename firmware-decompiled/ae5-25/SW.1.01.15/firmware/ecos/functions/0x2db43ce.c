// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db21dc、FUN_ram_02db2476、FUN_ram_02db9712，操作全局量 LAB_ram_02db4470，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db43ce
// 地址：0x2db43ce
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02db43ce(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_38 [2];

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db21dc(piVar1,8);
  if (iVar2 != 0) {
    iVar2 = FUN_ram_02db2476(piVar1,1);
    uVar3 = 0xfffffff9;
    if (iVar2 == 0) goto LAB_ram_02db4470;
    if ((*piVar1 == 1) || (*piVar1 == 8)) {
      iVar2 = FUN_ram_02db9712(piVar1);
      uVar3 = 8;
      if (iVar2 == 0) goto LAB_ram_02db4470;
    }
    if ((*piVar1 == 1) || (*piVar1 == 8)) {
      iVar2 = FUN_ram_02db2476(piVar1,0x80);
      uVar3 = 0;
      if (iVar2 == 0) {
        local_38[0] = 0x20007;
        iVar2 = FUN_ram_02d1a954(piVar1[6],local_38,8);
        if (iVar2 == 0) {
          *(undefined4 *)(piVar1[0x170] + 0xc0) = 0;
          piVar1[0x24e] = param_3;
          piVar1[0x24f] = param_4;
          piVar1[0x250] = param_5;
          piVar1[0x251] = param_6;
          piVar1[0x252] = 1;
          uVar3 = 0;
        }
        else {
          uVar3 = 0xffffffdc;
        }
      }
      goto LAB_ram_02db4470;
    }
  }
  uVar3 = 0xfffffffb;
LAB_ram_02db4470:
  FUN_ram_02d1adb8(piVar1[0x22]);
  return uVar3;
}
