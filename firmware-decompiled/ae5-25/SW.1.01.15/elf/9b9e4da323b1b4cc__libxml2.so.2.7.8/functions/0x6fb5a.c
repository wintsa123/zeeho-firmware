// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xmlUTF8Strsize
// 地址：0x6fb5a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlUTF8Strsize(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  bool bVar3;

  if ((param_1 == (byte *)0x0) || (param_2 < 1)) {
    return 0;
  }
  pbVar2 = param_1;
  do {
    do {
      bVar3 = param_2 == 0;
      param_2 = param_2 + -1;
      if ((bVar3) || (uVar1 = (uint)*pbVar2, uVar1 == 0)) {
        return (int)pbVar2 - (int)param_1;
      }
      pbVar2 = pbVar2 + 1;
    } while (-1 < (int)(uVar1 << 0x18));
    do {
      if (-1 < (int)(uVar1 << 0x19)) break;
      pbVar2 = pbVar2 + 1;
      uVar1 = (uVar1 & 0x7f) << 1;
    } while (*pbVar2 != 0);
  } while( true );
}
