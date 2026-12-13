// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_value_text 的调用。
// 名称：FUN_00030e84
// 地址：0x30e84
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00030e84(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;

  iVar2 = sqlite3_value_type(*param_3);
  if (iVar2 == 3) {
    pbVar3 = (byte *)sqlite3_value_text(*param_3);
    if (pbVar3 == (byte *)0x0) {
      return;
    }
    if (*pbVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      bVar5 = *pbVar3;
      do {
        while( true ) {
          pbVar4 = pbVar3 + 1;
          bVar1 = pbVar3[1];
          iVar2 = iVar2 + 1;
          if ((0xbf < bVar5) && ((bVar1 & 0xc0) == 0x80)) break;
          pbVar3 = pbVar4;
          bVar5 = bVar1;
          if (bVar1 == 0) goto LAB_00016584;
        }
        do {
          pbVar4 = pbVar4 + 1;
          bVar5 = *pbVar4;
        } while ((bVar5 & 0xc0) == 0x80);
        pbVar3 = pbVar4;
      } while (bVar5 != 0);
    }
  }
  else {
    if (iVar2 < 4) {
      if (1 < iVar2 - 1U) goto LAB_000165e4;
    }
    else if (iVar2 != 4) {
LAB_000165e4:
      sqlite3_result_null(param_1);
      return;
    }
    iVar2 = sqlite3_value_bytes(*param_3);
  }
LAB_00016584:
  sqlite3_result_int(param_1,iVar2);
  return;
}
