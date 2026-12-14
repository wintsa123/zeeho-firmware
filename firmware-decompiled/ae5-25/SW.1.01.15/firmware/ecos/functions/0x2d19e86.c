// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d19522、FUN_ram_02e6d1b0、FUN_ram_02e6dd8a、FUN_ram_02e6d0c6，使用字符串 "Enter "mon" to use %s "，包含循环遍历。
// 名称：FUN_ram_02d19e86
// 地址：0x2d19e86
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d19e86(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  FUN_ram_02e6869e("Enter \"mon\" to use %s\n","Emergency MON");
  do {
    iVar1 = FUN_ram_02d19522();
  } while (iVar1 == 0);
  FUN_ram_02e6869e("\n--- Reprint exception ---\n");
  FUN_ram_02e6d1b0(param_1,param_2);
  FUN_ram_02e6dd8a(20000);
  FUN_ram_02e6d0c6(param_2,0x80);
  FUN_ram_02e6dd8a(20000);
  FUN_ram_02e6869e("--- End ---\n");
  FUN_ram_02e620a0();
  FUN_ram_02e6869e("!!! WARN: %s is running in exception context (not thread) !!!\n","Emergency MON"
                  );
  FUN_ram_02d19588();
  return;
}
