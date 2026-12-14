// 功能：laptop 模式同步完成处理：遍历 bdi 列表删除各 wb 的 laptop 定时器。
// 名称：laptop_sync_completion
// 地址：0xc046a5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void laptop_sync_completion(void)

{
  undefined4 *puVar1;

  for (puVar1 = DAT_c08189e8; (undefined4 **)puVar1 != &DAT_c08189e8; puVar1 = (undefined4 *)*puVar1
      ) {
    del_timer(puVar1 + 0x45);
  }
  return;
}
