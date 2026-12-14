// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_surface_unlock_buffer、fusion_skirmish_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00052ec4
// 地址：0x52ec4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00052ec4(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (*(int *)(param_3 + 0xc) != 0) {
    uVar1 = dfb_surface_unlock_buffer
                      (*(undefined4 *)(*(int *)(param_3 + 0xc) + 200),param_3,param_3,param_4,
                       param_4);
  }
  if ((param_4 != 0) && (*(int *)(param_4 + 0xc) != 0)) {
    uVar1 = dfb_surface_unlock_buffer(*(undefined4 *)(*(int *)(param_4 + 0xc) + 200),param_4);
  }
  if (param_2 == 0) {
    return uVar1;
  }
  iVar2 = fusion_skirmish_dismiss(*param_1 + 0xac);
  if (iVar2 != 0) {
    uVar1 = 0x192fa3be;
  }
  return uVar1;
}
