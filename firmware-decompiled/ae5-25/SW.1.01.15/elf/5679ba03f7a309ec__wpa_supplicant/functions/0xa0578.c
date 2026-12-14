// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "EAP-WSC: %s -> %s"，并访问全局量 DAT_00137b68，根据条件分支处理。
// 名称：FUN_000a0578
// 地址：0xa0578
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a0578(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;

  if (*param_1 < 6) {
    puVar1 = *(undefined **)(&DAT_00137b68 + *param_1 * 4);
  }
  else {
    puVar1 = &DAT_000f6aa1;
  }
  FUN_000204c8(2,"EAP-WSC: %s -> %s",puVar1,*(undefined4 *)(&DAT_00137b68 + param_2 * 4),param_4);
  *param_1 = param_2;
  return;
}
