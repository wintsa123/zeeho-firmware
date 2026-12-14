// 功能：实现 halbtcoutsrc_WriteLIndirectReg：设置、写入或发送数据；调用 halbtcoutsrc_WaitLIndirectReg_Ready、halbtcoutsrc_Write4Byte、halbtcoutsrc_ReadLIndirectReg，操作全局量 LAB_000aaefe，根据条件分支处理，包含循环遍历。
// 名称：halbtcoutsrc_WriteLIndirectReg
// 地址：0xaaea6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_WriteLIndirectReg(int param_1,uint param_2,uint param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  bVar3 = *(byte *)(*(int *)(param_1 + 0x2f0) + 0x1e) ^ 1;
  if (param_3 == 0) {
    bVar3 = bVar3 | 1;
  }
  if (bVar3 == 0) {
    cVar1 = *(char *)(*(int *)(param_1 + 0x2f0) + 0x20);
    if (cVar1 == '\0') {
      uVar6 = 0x1704;
      uVar5 = 0x1700;
    }
    else {
      if (cVar1 != '\x01') {
        return;
      }
      uVar6 = 0x7c4;
      uVar5 = 0x7c0;
    }
    if (param_3 == 0xffffffff) {
      halbtcoutsrc_WaitLIndirectReg_Ready(param_1);
      halbtcoutsrc_Write4Byte(param_1,uVar6,param_4);
      halbtcoutsrc_Write4Byte(param_1,uVar5,param_2 | 0xc00f0000);
    }
    else {
      if ((param_3 & 1) == 0) {
        uVar4 = 1;
        do {
          if ((param_3 >> (uVar4 & 0xff) & 1) != 0) goto LAB_000aaefe;
          uVar4 = uVar4 + 1;
        } while (uVar4 != 0x20);
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
      }
LAB_000aaefe:
      uVar2 = halbtcoutsrc_ReadLIndirectReg(param_1,param_2);
      halbtcoutsrc_WaitLIndirectReg_Ready(param_1);
      halbtcoutsrc_Write4Byte(param_1,uVar6,param_4 << (uVar4 & 0xff) | uVar2 & ~param_3);
      halbtcoutsrc_Write4Byte(param_1,uVar5,param_2 | 0xc00f0000);
    }
  }
  return;
}
