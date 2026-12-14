// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "WPS: Update local configuration based on the …"，并访问全局量 LAB_00077ad8，根据条件分支处理。
// 名称：FUN_00077aca
// 地址：0x77aca
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00077aca(int *param_1)

{
  undefined2 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((int)((uint)*(ushort *)(param_1 + 0x69) << 0x1a) < 0) {
    uVar1 = 0x20;
LAB_00077ad8:
    *(undefined2 *)(param_1 + 0x69) = uVar1;
  }
  else if ((int)((uint)*(ushort *)(param_1 + 0x69) << 0x1e) < 0) {
    uVar1 = 2;
    goto LAB_00077ad8;
  }
  if ((int)((uint)*(ushort *)((int)param_1 + 0x1a6) << 0x1c) < 0) {
    uVar1 = 8;
  }
  else {
    if (-1 < (int)((uint)*(ushort *)((int)param_1 + 0x1a6) << 0x1d)) goto LAB_00077aea;
    uVar1 = 4;
  }
  *(undefined2 *)((int)param_1 + 0x1a6) = uVar1;
LAB_00077aea:
  FUN_000204c8(2,"WPS: Update local configuration based on the AP configuration");
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x138);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00077b06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(*param_1 + 0x144),param_1 + 0x60);
  return;
}
