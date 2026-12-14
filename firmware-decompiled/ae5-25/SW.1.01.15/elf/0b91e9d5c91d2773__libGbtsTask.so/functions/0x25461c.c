// 功能：实现 hcicmd_array_serialise：处理相关业务逻辑；调用 wrpdu_struct、__stack_chk_fail、hcicmd_array_serialise_no_header，根据条件分支处理，读写参数对象字段。
// 名称：hcicmd_array_serialise
// 地址：0x25461c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hcicmd_array_serialise(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  wrpdu_struct(param_1,*(undefined4 *)(param_2 + 8),*(int *)(param_2 + 4) + param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  hcicmd_array_serialise_no_header
            (param_1,param_2,param_3,*(undefined1 *)(param_3 + *(int *)(param_2 + 0xc)));
  return;
}
