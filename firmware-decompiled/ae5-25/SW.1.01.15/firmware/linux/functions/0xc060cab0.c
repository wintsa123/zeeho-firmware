// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：drop_ref.part.0
// 地址：0xc060cab0
// 组件：Linux
// 反编译器：Ghidra 12.2

void drop_ref_part_0(int *param_1)

{
  int iVar1;

  if (param_1[1] == 0) {
    *(undefined4 *)(&DAT_c084b0b8 + *param_1 * 4) = 0;
    kfree();
    return;
  }
  iVar1 = *(int *)(param_1[5] + 0xdc4);
  if (*(code **)(iVar1 + 0x10) != (code *)0x0) {
    (**(code **)(iVar1 + 0x10))(param_1[5],2);
    iVar1 = *(int *)(param_1[5] + 0xdc4);
  }
                    /* WARNING: Could not recover jumptable at 0xc060cad2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0xc))();
  return;
}
