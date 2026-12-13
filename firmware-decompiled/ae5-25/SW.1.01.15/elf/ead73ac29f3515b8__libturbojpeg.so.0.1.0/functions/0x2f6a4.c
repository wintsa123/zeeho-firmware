// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0002f6a4
// 地址：0x2f6a4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002f6a4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_stack_00000000;
  int *in_stack_00000004;
  int in_stack_00000008;
  int *piVar4;
  int local_1c;

  iVar3 = *(int *)(param_1 + 0x1b0);
  local_1c = 0;
  piVar4 = &local_1c;
  uVar1 = in_stack_00000008 - *in_stack_00000004;
  if (*(uint *)(iVar3 + 0x10) <= (uint)(in_stack_00000008 - *in_stack_00000004)) {
    uVar1 = *(uint *)(iVar3 + 0x10);
  }
  uVar2 = *(undefined4 *)(iVar3 + 0xc);
  (**(code **)(*(int *)(param_1 + 0x1c4) + 4))();
  (**(code **)(*(int *)(param_1 + 0x1cc) + 4))
            (param_1,*(undefined4 *)(iVar3 + 0xc),in_stack_00000000 + *in_stack_00000004 * 4,
             local_1c,uVar2,piVar4,uVar1);
  *in_stack_00000004 = *in_stack_00000004 + local_1c;
  return;
}
