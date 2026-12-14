// 功能：实现 sqlite3_errmsg16：处理相关业务逻辑；调用 FUN_000346c4、sqlite3_mutex_enter、sqlite3_value_text16、FUN_00021a14、FUN_00034e6c，使用字符串 "out of memory"，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_errmsg16
// 地址：0x35504
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

wchar16 * sqlite3_errmsg16(int param_1)

{
  int iVar1;
  wchar16 *pwVar2;
  undefined8 uVar3;

  if (param_1 == 0) {
    return L"out of memory";
  }
  iVar1 = *(int *)(param_1 + 0x54);
  if ((iVar1 == -0xfc486fa || (iVar1 == 0x4b771290 || iVar1 == -0x5fd65969)) ||
     (iVar1 = FUN_000346c4(), iVar1 != 0)) {
    sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
    if (*(char *)(param_1 + 0x45) == '\0') {
      pwVar2 = (wchar16 *)sqlite3_value_text16(*(undefined4 *)(param_1 + 0xf4));
      if (pwVar2 == (wchar16 *)0x0) {
        if (*(int *)(param_1 + 0x34) == 0x204) {
          uVar3 = 0x2040007e96c;
        }
        else {
          uVar3 = FUN_00021a14(*(int *)(param_1 + 0x34));
        }
        FUN_00034e6c(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
        pwVar2 = (wchar16 *)sqlite3_value_text16(*(undefined4 *)(param_1 + 0xf4));
      }
      if ((*(char *)(param_1 + 0x45) != '\0') && (*(int *)(param_1 + 0xa8) == 0)) {
        *(undefined1 *)(param_1 + 0x45) = 0;
        *(undefined4 *)(param_1 + 0xf8) = 0;
        *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + -1;
      }
    }
    else {
      pwVar2 = L"out of memory";
    }
    sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  }
  else {
    pwVar2 = L"library routine called out of sequence";
  }
  return pwVar2;
}
