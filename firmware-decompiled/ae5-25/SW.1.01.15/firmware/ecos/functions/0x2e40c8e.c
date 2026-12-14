// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[HD2SD] HD2SD DISABLE "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e40c8e
// 地址：0x2e40c8e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e40c8e(int param_1)

{
  uint uVar1;
  uint *puVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x204f4) == 0) {
    FUN_ram_02e6869e("[HD2SD] HD2SD DISABLE\n");
    return;
  }
  puVar2 = *(uint **)(unaff_gp + 0xf48);
  if (param_1 == 0) {
    uVar1 = *puVar2 & 0xffffff7f;
  }
  else {
    uVar1 = *puVar2 | 0x80;
  }
  *puVar2 = uVar1;
  return;
}
