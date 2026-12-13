// 功能：功能未能确认；可见对 sqlite3_snprintf、sqlite3_result_text 的调用。
// 名称：FUN_00031c50
// 地址：0x31c50
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00031c50(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_b0 [8];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  double local_90;
  undefined1 auStack_7c [104];

  iVar1 = FUN_0002ff80();
  if (iVar1 == 0) {
    FUN_0001c320(auStack_b0);
    sqlite3_snprintf(100,auStack_7c,"%04d-%02d-%02d %02d:%02d:%02d",local_a8,local_a4,local_a0,
                     local_9c,local_98,(int)(longlong)local_90);
    sqlite3_result_text(param_1,auStack_7c,0xffffffff);
    return;
  }
  return;
}
