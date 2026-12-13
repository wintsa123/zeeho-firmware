// 功能：功能未能确认。
// 名称：phydm_nhm_cal_wgt
// 地址：0xe2644
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_cal_wgt(int param_1)

{
  byte *pbVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;

  pbVar1 = (byte *)(param_1 + 0x6133);
  cVar2 = '\0';
  do {
    if (cVar2 == '\0') {
      iVar4 = *(byte *)(param_1 + 0x6134) - 2;
      uVar3 = 0;
      if (0 < iVar4) {
        uVar3 = (undefined1)iVar4;
      }
      *(undefined1 *)(param_1 + 0x614b) = uVar3;
    }
    else {
      if (cVar2 == '\v') {
        *(char *)(param_1 + 0x6156) = *(char *)(param_1 + 0x613e) + '\x02';
        return;
      }
      pbVar1[0x18] = (byte)((int)((uint)*pbVar1 + (uint)pbVar1[1]) >> 1);
      if (0xb < (byte)(cVar2 + 1U)) {
        return;
      }
    }
    cVar2 = cVar2 + '\x01';
    pbVar1 = pbVar1 + 1;
  } while( true );
}
