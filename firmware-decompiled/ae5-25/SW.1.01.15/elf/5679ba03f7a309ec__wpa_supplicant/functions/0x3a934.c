// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00039f64、FUN_000ca8cc，使用字符串 "DPP: Stop listen on %u MHz"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003a934
// 地址：0x3a934
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003a934(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  *(undefined4 *)(param_1 + 0xfb0) = 0;
  if (*(int *)(param_1 + 0xf94) == 0) {
    return;
  }
  FUN_000204c8(2,"DPP: Stop listen on %u MHz");
  pcVar1 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x120);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(param_1 + 0x128));
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x298);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(param_1 + 0x128),0);
  }
  *(undefined4 *)(param_1 + 0xf94) = 0;
  FUN_00039f64(param_1 + 0xf8c);
  FUN_000ca8cc(param_1,"dpp-listen",0,param_4);
  return;
}
