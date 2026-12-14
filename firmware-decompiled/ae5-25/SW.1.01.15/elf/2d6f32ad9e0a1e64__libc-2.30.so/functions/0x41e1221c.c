// 功能：实现 __mbstowcs_chk：处理相关业务逻辑；调用 __chk_fail、mbsrtowcs，根据条件分支处理。
// 名称：__mbstowcs_chk
// 地址：0x41e1221c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __mbstowcs_chk(wchar_t *param_1,char *param_2,uint param_3,uint param_4)

{
  char *local_14;
  mbstate_t local_10;

  local_14 = param_2;
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  local_10.__count = 0;
  local_10.__value.__wch = 0;
  mbsrtowcs(param_1,&local_14,param_3,&local_10);
  return;
}
