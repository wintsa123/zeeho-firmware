// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e，使用字符串 "[-VR/UOP]Error! Navigation not initial "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6fbe8
// 地址：0x2d6fbe8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6fbe8(void)

{
  int iVar1;

  iVar1 = FUN_ram_02d6cba2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[-VR/UOP]Error! Navigation not initial\n");
    return;
  }
  *(uint *)(iVar1 + 100) = *(uint *)(iVar1 + 100) & 0xfffffffe;
  return;
}
