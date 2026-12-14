// 功能：实现 bdcpy：处理相关业务逻辑；包含循环遍历，读写参数对象字段。
// 名称：bdcpy
// 地址：0x10b00
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

void bdcpy(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;

  puVar1 = (undefined1 *)(param_1 + -1);
  puVar3 = param_2;
  do {
    puVar2 = puVar3 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar3;
    puVar3 = puVar2;
  } while (puVar2 != param_2 + 6);
  return;
}
