// 功能：功能未能确认；可见对 ft_mem_alloc 的调用。
// 名称：FT_Stroker_New
// 地址：0x1f91c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stroker_New(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  if (param_1 == (undefined4 *)0x0) {
    return 6;
  }
  uVar2 = *param_1;
  iVar1 = ft_mem_alloc(uVar2,0x84,&local_14);
  if (local_14 == 0) {
    *(undefined4 **)(iVar1 + 0x80) = param_1;
    *(undefined4 *)(iVar1 + 0x58) = uVar2;
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined1 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x78) = uVar2;
    *(undefined4 *)(iVar1 + 0x68) = 0;
    *(undefined4 *)(iVar1 + 0x6c) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = 0;
    *(undefined1 *)(iVar1 + 0x7c) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x74) = 0xffffffff;
  }
  *param_2 = iVar1;
  return local_14;
}
