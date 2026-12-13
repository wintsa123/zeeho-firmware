// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f7d18
// 地址：0x3f7d18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f7d18(short *param_1)

{
  short sVar1;
  uint uVar2;

  sVar1 = *param_1;
  uVar2 = 0;
  if (DAT_0260001f != 0) {
    do {
      if (*(int *)(&DAT_02600001 + uVar2 * 0x28) != 0) {
        if (sVar1 == 0x2000) {
          (*_DAT_127c0001)((char)*(undefined2 *)(&DAT_12780005 + uVar2 * 2),2);
          (*_DAT_127c0001)((char)*(undefined2 *)(&DAT_12780005 + uVar2 * 2),8);
          DAT_72e40002 = 1;
        }
        else if (sVar1 == 0x1000) {
          (*_DAT_12780005)((char)*(undefined2 *)(uVar2 * 2 + 0x7a180000),8);
          (*_DAT_7c640001)((char)*(undefined2 *)(uVar2 * 2 + 0x7a180000),2);
          DAT_730c0006 = 2;
        }
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < DAT_0260001f);
  }
  return;
}
