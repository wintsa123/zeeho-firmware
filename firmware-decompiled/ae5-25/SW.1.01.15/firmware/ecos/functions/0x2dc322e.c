// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 " "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dc322e
// 地址：0x2dc322e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc322e(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  if ((param_2 < 1) || (param_1 == (undefined1 *)0x0)) {
    return;
  }
  puVar2 = param_1;
  do {
    if (((int)puVar2 - (int)param_1 & 0xfU) == 0) {
      FUN_ram_02e6869e("\n");
    }
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    FUN_ram_02e6869e("%02x ",uVar1);
  } while (puVar2 != param_1 + param_2);
  return;
}
