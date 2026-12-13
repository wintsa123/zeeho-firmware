// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_41566790
// 地址：0x41566790
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41566790(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1[2];
  if ((int *)*param_1 == (int *)0x0) {
    puVar1 = QArrayData::shared_null;
    iVar3 = 0x10;
  }
  else {
    iVar3 = *(int *)*param_1;
    puVar1 = (undefined1 *)(*(int *)(iVar3 + 0xc) + param_1[1] * 2);
  }
  memcpy((void *)*param_2,puVar1 + iVar3,iVar2 * 2);
  *param_2 = *param_2 + iVar2 * 2;
  return;
}
