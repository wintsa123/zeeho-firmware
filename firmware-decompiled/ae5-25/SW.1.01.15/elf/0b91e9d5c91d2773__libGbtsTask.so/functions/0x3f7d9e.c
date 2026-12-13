// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f7d9e
// 地址：0x3f7d9e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f7d9e(int param_1,uint param_2)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;

  uVar4 = 0;
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      if (*(char *)(param_1 + uVar4) == '\x05') {
        psVar3 = (short *)(param_1 + (uVar4 + 2 & 0xff));
        sVar1 = *psVar3;
        if (_DAT_730c0007 != sVar1) {
          _DAT_730c0009 = sVar1;
        }
        sVar1 = *psVar3;
        uVar2 = 0;
        if (DAT_cb58001e != 0) {
          do {
            if (*(int *)(uVar2 * 0x28 + 0x7a180000) != 0) {
              if (sVar1 == 0x2000) {
                (*_DAT_127c0001)((char)*(undefined2 *)(&DAT_12780005 + uVar2 * 2),2);
                (*_DAT_7c640001)((char)*(undefined2 *)(&DAT_12780005 + uVar2 * 2),8);
                DAT_730c0006 = 1;
              }
              else if (sVar1 == 0x1000) {
                (*_DAT_12780005)((char)*(undefined2 *)(uVar2 * 2 + 0x7a180000),8);
                (*_DAT_127c0001)((char)*(undefined2 *)(uVar2 * 2 + 0x7a180000),2);
                DAT_72e40002 = 2;
              }
            }
            uVar2 = uVar2 + 1 & 0xff;
          } while (uVar2 < DAT_cb58001e);
        }
        break;
      }
      uVar4 = (uint)*(byte *)(param_1 + uVar4 + 1) + uVar4 + 2 & 0xff;
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < param_2);
  }
  FUN_004011ac(DAT_0520000d,param_1,param_2);
  return;
}
