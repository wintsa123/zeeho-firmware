// 功能：功能未能确认；可见对 inflateEnd、ft_mem_free 的调用。
// 名称：FUN_0004c514
// 地址：0x4c514
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004c514(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    inflateEnd(puVar1 + 3);
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[3] = 0;
    puVar1[6] = 0;
    puVar1[4] = 0;
    puVar1[7] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    ft_mem_free(uVar2,puVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}
