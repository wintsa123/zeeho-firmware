// 功能：QCA6125 补丁 0x3fe2e，在已有区间内逐项比较阈值，统计连续偏低的长度，按间隔重置计数或改变区间起点。
// 名称：FUN_001054ae
// 地址：0x1054ae
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3fe2e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001054ae(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;

  iVar1 = _DAT_0003ff20;
  uVar2 = (uint)param_1[1];
  bVar3 = 4;
  bVar5 = 0;
  if (param_1[2] + 1 <= uVar2) {
    return;
  }
  do {
    if (*(char *)(param_2 + uVar2) < param_3) {
      bVar3 = bVar3 + 1;
    }
    else {
      if ((4 < bVar3) && (bVar5 < 3)) {
        for (uVar4 = (uint)param_1[1]; uVar4 < uVar2; uVar4 = uVar4 + 1 & 0xff) {
          if (param_3 <= *(char *)(param_2 + uVar4)) {
            *param_1 = *param_1 - 1;
          }
        }
        if ((int)(uint)*param_1 < (int)(*(byte *)(iVar1 + 0x17) - 1)) {
          *param_1 = 0;
          return;
        }
        param_1[1] = (byte)uVar2;
      }
      bVar3 = 0;
      bVar5 = bVar5 + 1;
    }
    uVar2 = uVar2 + 1 & 0xff;
    if (param_1[2] + 1 <= uVar2) {
      return;
    }
  } while( true );
}
