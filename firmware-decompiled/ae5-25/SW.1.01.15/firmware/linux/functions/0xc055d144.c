// 功能：回车键处理：先提交待处理的 Unicode/8 位死键字符，输出 CR，若开启换行转换再输出 LF。
// 名称：fn_enter
// 地址：0xc055d144
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fn_enter(undefined4 param_1)

{
  int iVar1;

  if (_DAT_c0848500 != 0) {
    if ((*(byte *)(DAT_c081dc24 + 3) & 0x70) == 0x30) {
      to_utf8();
      _DAT_c0848500 = 0;
    }
    else {
      iVar1 = conv_uni_to_8bit(_DAT_c0848500);
      if (iVar1 == -1) {
        _DAT_c0848500 = 0;
      }
      else {
        put_queue(param_1,iVar1);
        _DAT_c0848500 = 0;
      }
    }
  }
  put_queue(param_1,0xd);
  if ((int)((uint)*(byte *)(DAT_c081dc24 + 4) << 0x1c) < 0) {
    put_queue(param_1,10);
    return;
  }
  return;
}
