// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrUcs2ByteStrLen
// 地址：0x28b908
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028b942) */

void CsrUcs2ByteStrLen(char *param_1)

{
  char *pcVar1;

  if (param_1 != (char *)0x0) {
    do {
      do {
        pcVar1 = param_1;
        param_1 = pcVar1 + 2;
      } while (*pcVar1 != '\0');
    } while (pcVar1[1] != '\0');
  }
  return;
}
