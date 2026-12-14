// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094c30、FUN_00094cca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00094e7a
// 地址：0x94e7a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_00094e7a(int *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;

  if ((*(int **)(*param_1 + 0x464) == (int *)0x0) || (**(int **)(*param_1 + 0x464) != 1)) {
    return param_2;
  }
  *param_2 = 0xdd;
  param_2[2] = 0;
  param_2[1] = 0x1a;
  param_2[3] = 0x90;
  param_2[4] = 0x4c;
  param_2[5] = 4;
  param_2[6] = 8;
  uVar1 = FUN_00094c30();
  puVar2 = (undefined1 *)FUN_00094cca(param_1,uVar1);
  return puVar2;
}
