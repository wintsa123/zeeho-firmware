// 功能：功能未能确认；可见对 fprintf、printf 的调用。
// 名称：FUN_000153c8
// 地址：0x153c8
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_000153c8(long param_1,uint param_2)

{
  long local_10;
  uint uStack_c;

  if (DAT_00032220 != 0) {
    local_10 = param_1;
    uStack_c = param_2;
    FUN_00016cea(&local_10);
    if (((DAT_00032224 == (FILE *)0x0) ||
        (fprintf(DAT_00032224,"%ld.%06u: ",local_10,uStack_c), DAT_00032224 == (FILE *)0x0)) &&
       (DAT_00032228 == 0)) {
      printf("%ld.%06u: ",local_10,uStack_c);
    }
  }
  return;
}
