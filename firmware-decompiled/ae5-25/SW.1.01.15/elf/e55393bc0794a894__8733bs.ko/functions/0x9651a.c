// 功能：实现 rtw_hal_check_rxfifo_full：检查条件或比较数据并返回判断结果；调用 _rtw_read8、_rtw_write8、_rtw_read16，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_check_rxfifo_full
// 地址：0x9651a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_check_rxfifo_full(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  if (*(char *)(param_1 + 0x2f6e) == '\x01') {
    uVar2 = **(int **)(param_1 + 0x44f0) - 5;
    if (uVar2 < 0xf) {
      iVar3 = *(int *)(param_1 + 0x14);
      uVar2 = 0x72df >> (uVar2 & 0xff);
      if ((uVar2 & 1) != 0) {
        bVar1 = _rtw_read8(param_1,0x667,0x72df,uVar2,param_4);
        _rtw_write8(param_1,0x667,bVar1 | 0xa0);
        *(undefined4 *)(iVar3 + 0x88) = *(undefined4 *)(iVar3 + 0x90);
        *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(iVar3 + 0x94);
        uVar2 = _rtw_read16(param_1,0x664);
        *(uint *)(iVar3 + 0x90) = uVar2;
        *(undefined4 *)(iVar3 + 0x94) = 0;
        *(uint *)(iVar3 + 0x98) = uVar2 - *(uint *)(iVar3 + 0x88);
        *(uint *)(iVar3 + 0x9c) = -(uint)(uVar2 < *(uint *)(iVar3 + 0x88)) - *(int *)(iVar3 + 0x8c);
        return;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x14);
    }
    *(undefined4 *)(iVar3 + 0x88) = 1;
    *(undefined4 *)(iVar3 + 0x8c) = 0;
    *(undefined4 *)(iVar3 + 0x90) = 1;
    *(undefined4 *)(iVar3 + 0x94) = 0;
    *(undefined4 *)(iVar3 + 0x98) = 1;
    *(undefined4 *)(iVar3 + 0x9c) = 0;
  }
  return;
}
