// 功能：实现 sender：处理相关业务逻辑；调用 QObject::sender、__aeabi_uidivmod、FUN_414de02c、FUN_415a9e9e，操作全局量 DAT_4178dafc，根据条件分支处理，包含循环遍历。
// 名称：sender
// 地址：0x415aa29a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::sender() const */

int QObject::sender(void)

{
  int in_r0;
  uint extraout_r1;
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_14 [8];

  iVar2 = *(int *)(in_r0 + 4);
  __aeabi_uidivmod();
  FUN_414de02c(auStack_14,&DAT_4178dafc + (extraout_r1 & 0xfffffffc));
  piVar1 = *(int **)(iVar2 + 0x2c);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    for (piVar3 = *(int **)(iVar2 + 0x28);
        (iVar2 = 0, piVar3 != (int *)0x0 && (iVar2 = *piVar3, iVar2 != *piVar1));
        piVar3 = (int *)piVar3[4]) {
    }
  }
  FUN_415a9e9e(auStack_14);
  return iVar2;
}
