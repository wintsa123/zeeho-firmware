// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415cf318、FUN_4157bc10、FUN_414d5462，操作全局量 LAB_415cf7f2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415cf7dc
// 地址：0x415cf7dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415cf7dc(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int *piVar2;

  FUN_415cf318(param_2);
  if (*(int *)(*(int *)(param_2 + 0x14) + 0xc) != 0) {
    piVar2 = (int *)FUN_4157bc10(param_2 + 0x14,param_3,0);
    if (*piVar2 != *(int *)(param_2 + 0x14)) {
      uVar1 = *(undefined4 *)(*piVar2 + 0xc);
      goto LAB_415cf7f2;
    }
  }
  uVar1 = *param_3;
LAB_415cf7f2:
  *param_1 = uVar1;
  FUN_414d5462();
  return param_1;
}
