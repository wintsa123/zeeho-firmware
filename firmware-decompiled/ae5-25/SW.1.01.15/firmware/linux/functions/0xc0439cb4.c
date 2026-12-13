// 功能：功能未能确认；可见对 update_curr_dl、software_udf 的调用。
// 名称：pick_next_task_dl
// 地址：0xc0439cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0439cde) */
/* WARNING: Removing unreachable block (ram,0xc0439d00) */
/* WARNING: Removing unreachable block (ram,0xc0439d12) */

int pick_next_task_dl(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (*(undefined ***)(param_2 + 0x28) == &PTR_PTR_c06d04e8) {
    update_curr_dl();
  }
  iVar4 = 0;
  if (*(int *)(param_1 + 0x430) != 0) {
    (**(code **)(*(int *)(param_2 + 0x28) + 0x1c))(param_1);
    iVar3 = *(int *)(param_1 + 0x42c);
    if (iVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0439d2c);
      (*pcVar1)();
    }
    iVar4 = iVar3 + -0xb8;
    uVar2 = *(undefined4 *)(param_1 + 0x47c);
    *(undefined4 *)(iVar3 + -0x68) = *(undefined4 *)(param_1 + 0x478);
    *(undefined4 *)(iVar3 + -100) = uVar2;
  }
  return iVar4;
}
