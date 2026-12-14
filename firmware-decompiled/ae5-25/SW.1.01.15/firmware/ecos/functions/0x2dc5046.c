// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc5046
// 地址：0x2dc5046
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc5046(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0xc) = (uint)(param_2 + *(int *)(param_1 + 0xc)) % *(uint *)(param_1 + 0x10)
    ;
  }
  else {
    *(uint *)(iVar1 + 4) = (uint)(param_2 + *(int *)(iVar1 + 4)) % *(uint *)(param_1 + 0x10);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
  return;
}
