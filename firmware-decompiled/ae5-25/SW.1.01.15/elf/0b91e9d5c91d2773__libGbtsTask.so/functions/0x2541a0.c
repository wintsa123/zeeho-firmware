// 功能：实现 hcievt_cmd_comp_deserialise：处理相关业务逻辑；调用 rdpdu_struct、num_octets_for_struct、hcievt_array_deserialise_got_count、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：hcievt_cmd_comp_deserialise
// 地址：0x2541a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hcievt_cmd_comp_deserialise(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  rdpdu_struct(param_1,*(undefined4 *)(param_3 + 8),*(int *)(param_3 + 4) + param_2);
  uVar4 = (uint)*(byte *)(param_2 + *(int *)(param_3 + 0xc));
  iVar2 = num_octets_for_struct(*(undefined4 *)(param_3 + 8));
  iVar3 = num_octets_for_struct(*(undefined4 *)(param_3 + 0x14));
  iVar2 = uVar4 * iVar3 + iVar2;
  if (param_4 == iVar2) {
    if (iVar1 == __stack_chk_guard) {
      hcievt_array_deserialise_got_count(param_1,param_2,param_3,uVar4);
      return;
    }
  }
  else {
    iVar2 = 0;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}
