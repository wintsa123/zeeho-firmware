// 功能：按第三个参数指定的长度，从第二个参数指向的区域向第一个参数逐字节正向复制。
// 名称：FUN_0802028c
// 地址：0x802028c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802028c(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar2;
  undefined1 *puVar1;
  undefined1 *puVar3;

  if (param_3 != 0) {
    puVar3 = (undefined1 *)(param_1 + -1);
    puVar2 = param_2;
    do {
      puVar1 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar2;
      puVar2 = puVar1;
    } while (puVar1 != param_2 + param_3);
  }
  return;
}
