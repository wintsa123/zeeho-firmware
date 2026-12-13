// 功能：功能未能确认；可见返回表达式 puVar2 + iVar1。
// 名称：FUN_414fc2bc
// 地址：0x414fc2bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 * FUN_414fc2bc(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;

  if ((undefined4 *)*param_1 == (undefined4 *)0x0) {
    puVar2 = QArrayData::shared_null;
    iVar1 = 0x10;
  }
  else {
    puVar2 = *(undefined1 **)*param_1;
    iVar1 = *(int *)(puVar2 + 0xc) + param_1[1] * 2;
  }
  return puVar2 + iVar1;
}
