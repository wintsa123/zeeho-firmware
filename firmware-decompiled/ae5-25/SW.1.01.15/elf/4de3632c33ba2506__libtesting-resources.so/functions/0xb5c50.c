// 功能：功能未能确认；可见对 putchar 的调用。
// 名称：FUN_000b5c50
// 地址：0xb5c50
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b5c50(byte *param_1,int param_2)

{
  byte *local_14;
  int local_c;

  if (param_1 != (byte *)0x0) {
    local_c = 0;
    for (local_14 = param_1; *local_14 != 0; local_14 = local_14 + 1) {
      if (param_2 <= local_c) {
        printf("...");
        return;
      }
      if (*local_14 == 10) {
        printf("\\n");
        local_c = local_c + 2;
      }
      else {
        putchar((uint)*local_14);
        local_c = local_c + 1;
      }
    }
  }
  return;
}
