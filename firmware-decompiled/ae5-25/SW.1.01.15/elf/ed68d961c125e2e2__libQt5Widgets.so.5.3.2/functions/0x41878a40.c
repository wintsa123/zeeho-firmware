// 功能：实现 itemAt：处理相关业务逻辑；调用 QFormLayout::itemAt，操作全局量 LAB_41878a68，根据条件分支处理，读写参数对象字段。
// 名称：itemAt
// 地址：0x41878a40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::itemAt(int, QFormLayout::ItemRole) const */

undefined4 __thiscall QFormLayout::itemAt(QFormLayout *this,uint param_1,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(this + 4) + 0x7c);
  if ((uint)(*(int *)(iVar2 + 4) / 2) <= param_1) {
    return 0;
  }
  if (param_3 < 2) {
    puVar1 = *(undefined4 **)(iVar2 + (param_3 + param_1 * 2) * 4 + *(int *)(iVar2 + 0xc));
    if (puVar1 != (undefined4 *)0x0) goto LAB_41878a68;
  }
  else {
    if (param_3 != 2) {
      return 0;
    }
    puVar1 = *(undefined4 **)(iVar2 + param_1 * 8 + 4 + *(int *)(iVar2 + 0xc));
    if ((puVar1 != (undefined4 *)0x0) && (*(char *)(puVar1 + 1) != '\0')) {
LAB_41878a68:
      return *puVar1;
    }
  }
  return 0;
}
