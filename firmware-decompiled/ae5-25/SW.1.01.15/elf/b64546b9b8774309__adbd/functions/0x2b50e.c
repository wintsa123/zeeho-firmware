// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040464、FUN_00040112、FUN_00040136、FUN_0002a054，操作全局量 DAT_000e4c70、DAT_000e4c74，根据条件分支处理，返回处理结果。
// 名称：FUN_0002b50e
// 地址：0x2b50e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b50e(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_1c [2];
  undefined4 local_14;
  int *local_c;

  if (DAT_000e4c70 == 0) {
    uVar2 = 0;
  }
  else {
    local_1c[0] = param_2 & 0xffff7fff;
    local_14 = param_1;
    local_c = (int *)FUN_00040464(DAT_000e4c70,local_1c);
    if (local_c == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      if ((DAT_000e4c74 != 0) && (iVar1 = FUN_00040112(DAT_000e4c74), *local_c < iVar1)) {
        iVar1 = FUN_00040136(DAT_000e4c74,*local_c);
        (**(code **)(iVar1 + 8))(local_c[2],*local_c,local_c[3]);
      }
      FUN_0002a054(local_c);
      uVar2 = 1;
    }
  }
  return uVar2;
}
