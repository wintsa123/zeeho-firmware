// 功能：功能未能确认；可见对 gckVIDMEM_ConstructVirtualFromUserMemory、gckVIDMEM_NODE_Allocate 的调用。
// 名称：gckKERNEL_WrapUserMemory
// 地址：0xc0570e00
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_WrapUserMemory
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iStack_20;
  undefined4 auStack_1c [2];

  iStack_20 = 0;
  iVar1 = gckVIDMEM_ConstructVirtualFromUserMemory(param_1,param_3,&iStack_20);
  if (((-1 < iVar1) &&
      (iVar1 = gckVIDMEM_NODE_Allocate(param_1,iStack_20,6,7,auStack_1c), -1 < iVar1)) &&
     (iVar1 = gckKERNEL_AddProcessDB
                        (param_1,param_2,0x80601,auStack_1c[0],0,*(undefined4 *)(iStack_20 + 0xc)),
     -1 < iVar1)) {
    iVar1 = 0;
    *param_4 = auStack_1c[0];
  }
  return iVar1;
}
