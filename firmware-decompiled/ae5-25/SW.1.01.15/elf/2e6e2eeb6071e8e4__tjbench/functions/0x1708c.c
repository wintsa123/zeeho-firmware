// 功能：内部函数：作为内部辅助例程执行数据处理；调用 jpeg_calc_output_dimensions，操作全局量 LAB_00017030_1、LAB_00016ea4_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001708c
// 地址：0x1708c
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001708c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined1 *puVar5;

  puVar1 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,1,0x28,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *puVar1 = &LAB_00017030_1;
  puVar1[2] = 0x17009;
  jpeg_calc_output_dimensions(param_1);
  iVar3 = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70);
  pcVar4 = (code *)**(undefined4 **)(param_1 + 4);
  *(ulonglong *)(puVar1 + 8) = CONCAT44(iVar3,iVar3);
  uVar2 = (*pcVar4)(param_1,1);
  iVar3 = *(int *)(param_1 + 0x54);
  puVar1[6] = uVar2;
  if (iVar3 == 0) {
    puVar1[7] = uVar2;
    puVar1[4] = puVar1 + 7;
    puVar1[1] = &LAB_00016ea4_1;
    puVar1[5] = 1;
    return puVar1;
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 8))
                    (param_1,1,*(int *)(param_1 + 0x7c) * *(int *)(param_1 + 0x70));
  iVar3 = *(int *)(param_1 + 0x54);
  puVar1[4] = uVar2;
  puVar1[5] = 1;
  if (iVar3 == 0) {
    puVar1[1] = &LAB_00016f2c_1;
    return puVar1;
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    puVar5 = &LAB_00016efc_1;
  }
  else {
    puVar5 = &LAB_00016eb4_1;
  }
  puVar1[1] = puVar5;
  return puVar1;
}
