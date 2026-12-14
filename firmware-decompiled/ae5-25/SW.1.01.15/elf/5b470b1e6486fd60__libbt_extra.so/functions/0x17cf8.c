// 功能：实现 MSBC_PLC_Init：初始化、分配或创建对象并建立所需关联；调用 BT_GL_Malloc，操作全局量 DAT_0002c320，根据条件分支处理，包含循环遍历。
// 名称：MSBC_PLC_Init
// 地址：0x17cf8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void MSBC_PLC_Init(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;

  if (DAT_0002c320 == 0) {
    DAT_0002c320 = BT_GL_Malloc(0x44c);
  }
  iVar1 = DAT_0002c320;
  puVar2 = (undefined2 *)(DAT_0002c320 + -2);
  puVar3 = (undefined2 *)(DAT_0002c320 + 0x334);
  *(undefined4 *)(DAT_0002c320 + 0x448) = 0;
  *(undefined2 *)(iVar1 + 0x446) = 0;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
  } while (puVar2 != puVar3);
  return;
}
