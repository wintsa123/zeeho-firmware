// 功能：功能未能确认；可见对 krealloc 的调用。
// 名称：adjust_sg_array
// 地址：0xc051678c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 adjust_sg_array(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x88);
  iVar1 = param_4;
  if (iVar2 < param_2) {
    do {
      iVar2 = iVar2 * 2;
    } while (iVar2 < param_2);
    iVar1 = iVar2;
  }
  iVar1 = krealloc(*(undefined4 *)(param_1 + 0x94),iVar2 << 2,0x24000c0,iVar1,param_4);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x94) = iVar1;
    iVar1 = krealloc(*(undefined4 *)(param_1 + 0x98),iVar2 << 4,0x24000c0);
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x98) = iVar1;
      *(int *)(param_1 + 0x88) = iVar2;
      return 0;
    }
  }
  return 0xfffffff4;
}
