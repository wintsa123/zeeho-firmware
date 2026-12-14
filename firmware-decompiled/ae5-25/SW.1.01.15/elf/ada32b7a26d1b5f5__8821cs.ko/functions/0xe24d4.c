// 功能：实现 phydm_nhm_cal_wgt：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3f13、0x3f14、0x3f2b。
// 名称：phydm_nhm_cal_wgt
// 地址：0xe24d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_cal_wgt(int param_1)

{
  byte *pbVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;

  pbVar1 = (byte *)(param_1 + 0x3f13);
  cVar2 = '\0';
  do {
    if (cVar2 == '\0') {
      iVar4 = *(byte *)(param_1 + 0x3f14) - 2;
      uVar3 = 0;
      if (0 < iVar4) {
        uVar3 = (undefined1)iVar4;
      }
      *(undefined1 *)(param_1 + 0x3f2b) = uVar3;
    }
    else {
      if (cVar2 == '\v') {
        *(char *)(param_1 + 0x3f36) = *(char *)(param_1 + 0x3f1e) + '\x02';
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
