// 功能：判断是否为 valid_global_op_class_id。
// 名称：is_valid_global_op_class_id
// 地址：0x4592e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool is_valid_global_op_class_id(uint param_1)

{
  undefined1 *puVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if ((byte)(&_LANCHOR0)[iVar2 * 0x10] == param_1) {
      if (iVar2 < 0x13) {
        puVar1 = &_LANCHOR0 + iVar2 * 0x10;
      }
      else {
        puVar1 = (undefined1 *)0x0;
      }
      goto LAB_0004595c;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x13);
  puVar1 = (undefined1 *)0x0;
LAB_0004595c:
  return puVar1 != (undefined1 *)0x0;
}
