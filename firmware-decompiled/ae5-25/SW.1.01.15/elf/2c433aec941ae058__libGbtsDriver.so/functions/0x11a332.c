// 功能：QCA6125 补丁 0x54cb2，按读写位置差判断能否写入 8 槽环形队列，写入一字后增加计数字节、用掩码 7 回绕写指针并通知回调。
// 名称：FUN_0011a332
// 地址：0x11a332
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 的 TLV 代码段按 0x209e4 重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011a332(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  undefined4 *puVar5;

  pbVar4 = _DAT_00054d24;
  bVar1 = _DAT_00054d24[1];
  bVar2 = *_DAT_00054d24;
  if ((uint)bVar2 < (uint)bVar1) {
    cVar3 = '\b' - bVar1;
  }
  else {
    cVar3 = -bVar1;
  }
  if ((char)(bVar2 + cVar3) < '\b') {
    *(undefined4 *)(_DAT_00054d24 + (uint)bVar2 * 4 + 4) = param_1;
    puVar5 = _DAT_00054d3c;
    pbVar4[2] = pbVar4[2] + 1;
    *pbVar4 = *pbVar4 + 1 & 7;
                    /* WARNING: Could not recover jumptable at 0x00054cf2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar5)(*_DAT_00054d38,0x100);
    return;
  }
  return;
}
