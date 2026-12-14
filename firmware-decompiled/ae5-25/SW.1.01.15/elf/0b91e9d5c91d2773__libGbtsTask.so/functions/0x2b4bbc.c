// 功能：实现 CsrUtf8StrTruncate：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrUtf8StrTruncate
// 地址：0x2b4bbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf8StrTruncate(undefined1 *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_2 == 0) {
    *param_1 = 0;
  }
  else {
    param_1[param_2] = 0;
    bVar1 = param_1[param_2 - 1];
    if ((int)((uint)bVar1 << 0x18) < 0) {
      if ((bVar1 & 0x40) == 0) {
        if (1 < param_2) {
          if ((param_1[param_2 - 2] & 0xe0) == 0xe0) {
            param_1[param_2 - 2] = bVar1 & 0x40;
          }
          else if ((param_2 != 2) && ((param_1[param_2 - 3] & 0xf0) == 0xf0)) {
            param_1[param_2 - 3] = bVar1 & 0x40;
          }
        }
      }
      else {
        param_1[param_2 - 1] = 0;
      }
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
