// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041b174
// 地址：0x41b174
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041b174(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if ((int)((uint)DAT_aa04001e << 0x1b) < 0) {
    uVar1 = 0;
    if (DAT_0d000000 != 0) {
      while ((iVar3 = *(int *)(&DAT_0d000000 + uVar1 * 4), iVar3 == 0 ||
             (*(byte *)(iVar3 + 0x1f2) != param_3))) {
        uVar1 = uVar1 + 1 & 0xff;
        if (DAT_0d000000 <= uVar1) {
          return;
        }
      }
      if ((*(int *)(iVar3 + 0x284) == 0) && (iVar2 = (*_DAT_3a300001)(0xe), iVar2 != 0)) {
        *(undefined1 *)(iVar2 + 3) = 8;
        *(undefined1 *)(iVar2 + 4) = 1;
        *(undefined1 *)(iVar2 + 2) = 0;
        thunk_EXT_FUN_b403100a(iVar2 + 5,param_1 + 2);
        *(undefined1 *)(iVar2 + 10) = *(undefined1 *)(param_1 + 7);
        *(undefined1 *)(iVar2 + 0xb) = *(undefined1 *)(param_1 + 8);
        (*_DAT_02e10001)(iVar3,iVar2);
        (*_DAT_79540001)(&DAT_02e10001,1,0,iVar2 + 5,7);
      }
    }
  }
  return;
}
