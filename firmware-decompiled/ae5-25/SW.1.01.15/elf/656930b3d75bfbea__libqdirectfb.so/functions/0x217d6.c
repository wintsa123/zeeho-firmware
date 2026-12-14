// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002177a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000217d6
// 地址：0x217d6
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000217d6(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint local_10;
  int iStack_c;

  if ((param_2 < 0x100) && (param_3 == 0)) {
    uVar1 = *(undefined4 *)(param_1 + (param_2 + 6) * 4);
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0xc) != 0) {
      local_10 = param_2;
      iStack_c = param_3;
      piVar2 = (int *)FUN_0002177a(param_1 + 0x14,&local_10,0);
      if (*piVar2 != *(int *)(param_1 + 0x14)) {
        return *(undefined4 *)(*piVar2 + 0x10);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
