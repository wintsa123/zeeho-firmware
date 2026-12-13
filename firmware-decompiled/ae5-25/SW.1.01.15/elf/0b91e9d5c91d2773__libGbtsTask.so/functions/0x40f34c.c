// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040f34c
// 地址：0x40f34c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040f34c(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = _DAT_79600001;
  _DAT_79600001 = 0;
  _DAT_021c0009 = 0;
  DAT_021c0007 = DAT_021c0007 + -1;
  *(undefined4 *)(param_1 * 0xe8 + _DAT_aa040000 + 8) = 0;
  *(undefined4 *)(param_1 * 0xe8 + _DAT_aa040000 + 4) = 0;
  if ((DAT_021c0007 != '\0') && (uVar3 = 0, DAT_70900009 != 0)) {
    do {
      if (uVar3 != param_1) {
        iVar4 = uVar3 * 0xe8;
        iVar2 = *(int *)(iVar4 + _DAT_aa040000 + 4);
        if ((iVar2 != 0) && (iVar2 == iVar1)) {
          if ((_DAT_79600001 == 0) &&
             ((_DAT_79600001 = (*_DAT_4b7c0005)(&DAT_4b7c0005), _DAT_79600001 == 0 &&
              ((int)((uint)_DAT_70900001 << 0x1e) < 0)))) {
            (*_DAT_0c980000)(3,1,"locate memory for MultiAdvInfo_pLE_Conn failed!");
          }
          *(int *)(iVar4 + _DAT_01880000 + 4) = _DAT_79600001;
          *(undefined4 *)(iVar4 + _DAT_01880000 + 8) = _DAT_021c0009;
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < DAT_70900009);
  }
  return 0;
}
