// 功能：功能未能确认；可见对 sqlite3_snprintf、sqlite3_result_text 的调用。
// 名称：FUN_00031d10
// 地址：0x31d10
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00031d10(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_a8 [8];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  char local_80;
  undefined1 auStack_74 [100];

  iVar1 = FUN_0002ff80();
  if (iVar1 == 0) {
    if (local_80 == '\0') {
      FUN_0001c138(auStack_a8);
    }
    sqlite3_snprintf(100,auStack_74,"%04d-%02d-%02d",local_a0,local_9c,uStack_98);
    sqlite3_result_text(param_1,auStack_74,0xffffffff);
  }
  return;
}
