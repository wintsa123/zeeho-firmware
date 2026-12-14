// 功能：实现 XML_DefaultCurrent：处理相关业务逻辑；调用 FUN_000124b8，根据条件分支处理，读写参数对象字段。
// 名称：XML_DefaultCurrent
// 地址：0x17f48
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_DefaultCurrent(int param_1)

{
  undefined4 *puVar1;

  if (*(int *)(param_1 + 0x50) == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 300);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_000124b8(param_1,*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x120),
                 *(undefined4 *)(param_1 + 0x124));
    return;
  }
  FUN_000124b8(param_1,*(undefined4 *)(param_1 + 0xe4),*puVar1,puVar1[1]);
  return;
}
