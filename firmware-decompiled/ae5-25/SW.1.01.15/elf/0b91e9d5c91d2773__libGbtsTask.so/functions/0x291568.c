// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrUInt32ToHex
// 地址：0x291568
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUInt32ToHex(uint param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;

  iVar2 = __stack_chk_guard;
  pcVar1 = param_2 + 8;
  do {
    pcVar4 = pcVar1;
    uVar6 = param_1 & 0xf;
    param_1 = param_1 >> 4;
    cVar5 = (char)uVar6;
    if (uVar6 < 10) {
      cVar5 = cVar5 + '0';
    }
    else {
      cVar5 = cVar5 + '7';
    }
    pcVar1 = pcVar4 + -1;
    *pcVar1 = cVar5;
    iVar3 = __stack_chk_guard;
  } while (pcVar1 != param_2);
  pcVar4[7] = '\0';
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
