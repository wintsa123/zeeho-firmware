// 功能：实现 __ctype_init：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt。
// 名称：__ctype_init
// 地址：0x41d92b78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __ctype_init(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *(int *)*puVar2;
  iVar1 = *(int *)(iVar3 + 0x28);
  puVar2[5] = *(int *)(iVar3 + 0x24) + 0x100;
  iVar3 = *(int *)(iVar3 + 0x30);
  puVar2[4] = iVar1 + 0x200;
  puVar2[3] = iVar3 + 0x200;
  return;
}
