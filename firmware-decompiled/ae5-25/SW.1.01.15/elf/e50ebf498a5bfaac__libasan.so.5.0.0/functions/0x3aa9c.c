// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e8f74、FUN_000e6ef0、FUN_000e6f10、FUN_000e8534、FUN_000dc3f4，使用字符串 "ERROR: AddressSanitizer: allocator is out of …"，并访问全局量 DAT_000fff88，根据条件分支处理。
// 名称：FUN_0003aa9c
// 地址：0x3aa9c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003aa9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_000e8f74();
  if (iVar1 == 0) {
    FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
    FUN_000e6f10("ERROR: AddressSanitizer: allocator is out of memory trying to allocate 0x%zx bytes\n"
                 ,*(undefined4 *)(param_1 + 0x40c));
    puVar2 = &DAT_00115a58;
  }
  else {
    FUN_000e6ef0(&DAT_000fff88,&DAT_001005c8);
    FUN_000e6f10("ERROR: AddressSanitizer: allocator is out of memory trying to allocate 0x%zx bytes\n"
                 ,*(undefined4 *)(param_1 + 0x40c));
    puVar2 = &DAT_00100060;
  }
  FUN_000e6ef0(&DAT_000fff88,puVar2);
  FUN_000e8534(*(undefined4 *)(param_1 + 0x408));
  FUN_000dc3f4();
  FUN_000e8fc0(param_1 + 4,*(undefined4 *)(param_1 + 0x408),0,param_4);
  return;
}
