// 功能：释放 GPIO 描述符数组：遍历计数个元素逐个 gpiod_free，最后 kfree 数组内存。
// 名称：gpiod_put_array
// 地址：0xc0547e68
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiod_put_array(uint *param_1)

{
  uint uVar1;
  uint *puVar2;

  if (*param_1 != 0) {
    uVar1 = 0;
    puVar2 = param_1;
    do {
      puVar2 = puVar2 + 1;
      uVar1 = uVar1 + 1;
      gpiod_free(*puVar2);
    } while (uVar1 < *param_1);
  }
  kfree(param_1);
  return;
}
