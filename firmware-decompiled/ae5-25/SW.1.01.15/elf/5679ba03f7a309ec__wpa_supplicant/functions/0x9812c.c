// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bbf4、FUN_000204c8，使用字符串 "SAE: State %s -> %s for peer %02x:%02x:%02x:%…"，读写参数对象字段。
// 名称：FUN_0009812c
// 地址：0x9812c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009812c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0002bbf4(**(undefined4 **)(param_1 + 0x124));
  uVar2 = FUN_0002bbf4(param_2);
  FUN_000204c8(2,"SAE: State %s -> %s for peer %02x:%02x:%02x:%02x:%02x:%02x (%s)",uVar1,uVar2,
               *(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
               *(undefined1 *)(param_1 + 10),*(undefined1 *)(param_1 + 0xb),
               *(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd),param_3);
  **(undefined4 **)(param_1 + 0x124) = param_2;
  return;
}
