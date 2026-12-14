// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000765ae、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004d16a
// 地址：0x4d16a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d16a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 4) == 0) || (iVar1 = FUN_000765ae(param_1,0), -1 < iVar1)) {
    if ((*(int *)(param_2 + 4) == 0) || (iVar1 = FUN_000765ae(param_2,0), -1 < iVar1)) {
      if (*(int *)(param_1 + 0x10) < *(int *)(param_2 + 0x10)) {
        uVar2 = 0x2f;
      }
      else {
        iVar1 = memcmp(*(void **)(param_2 + 0xc),*(void **)(param_1 + 0xc),
                       *(size_t *)(param_2 + 0x10));
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x2f;
        }
      }
    }
    else {
      uVar2 = 0x11;
    }
  }
  else {
    uVar2 = 0x11;
  }
  return uVar2;
}
