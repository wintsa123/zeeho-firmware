// 功能：图形驱动系统接口经平台操作回调分派 GPU 重置请求，实际回调目标待核实。
// 名称：gckOS_ResetGPU
// 地址：0xc056df58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_ResetGPU(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x10);
  if ((iVar1 == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 8) + 0x24),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0xfffffff3;
  }
                    /* WARNING: Could not recover jumptable at 0xc056df64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)();
  return uVar2;
}
