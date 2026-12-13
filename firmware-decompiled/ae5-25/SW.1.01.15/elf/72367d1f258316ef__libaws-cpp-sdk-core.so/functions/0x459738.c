// 功能：功能未能确认；可见对 aws_mem_release、aws_ref_count_release 的调用。
// 名称：FUN_00459738
// 地址：0x459738
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00459738(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;

  if (param_1 != (undefined4 *)0x0) {
    iVar1 = param_1[3];
    iVar2 = *(int *)(iVar1 + 0x10);
    pcVar3 = *(code **)(iVar1 + 0x34);
    uVar4 = *(undefined4 *)(iVar1 + 0x38);
    aws_mem_release(*param_1,iVar1);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(uVar4);
    }
    aws_ref_count_release(iVar2 + 0x18);
  }
  return;
}
