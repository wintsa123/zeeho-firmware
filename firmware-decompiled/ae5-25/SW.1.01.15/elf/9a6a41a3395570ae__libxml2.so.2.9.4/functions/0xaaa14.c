// 功能：实现 xmlTextReaderNextSibling：处理相关业务逻辑；调用 FUN_000aa988，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlTextReaderNextSibling
// 地址：0xaaa14
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderNextSibling(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) != 2) {
    if (*(int *)(param_1 + 0x40) == 0) {
      uVar2 = FUN_000aa988();
      return uVar2;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x18);
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x40) = iVar1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 1;
    }
  }
  return 0;
}
