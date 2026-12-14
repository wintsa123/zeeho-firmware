// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreLayerContext_SetSourceRectangle，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00066d4c
// 地址：0x66d4c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00066d4c(int *param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint local_18;
  uint uStack_14;
  int local_10;
  int iStack_c;

  iStack_c = param_5;
  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0x192fa3ac;
  }
  if (-1 < (int)(param_3 | param_2)) {
    if (0 < param_5) {
      param_5 = param_4;
    }
    if (0 < param_5) {
      if (*(int *)(iVar1 + 0x44) == 0) {
        return 0x192fa3af;
      }
      local_18 = param_2;
      uStack_14 = param_3;
      local_10 = param_4;
      uVar2 = CoreLayerContext_SetSourceRectangle(*(undefined4 *)(iVar1 + 0x50),&local_18);
      return uVar2;
    }
  }
  return 0x192fa3b1;
}
