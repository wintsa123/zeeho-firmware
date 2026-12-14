// 功能：实现 backtrace：处理相关业务逻辑；调用 FUN_41e10ed4，操作全局量 DAT_41e6467c、DAT_41e637dc，根据条件分支处理，返回处理结果。
// 名称：backtrace
// 地址：0x41e10f20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int backtrace(int param_1,int param_2)

{
  int local_1c;
  int local_18;
  int local_14;

  local_18 = -1;
  if (0 < param_2) {
    local_1c = param_1;
    local_14 = param_2;
    if (DAT_41e6467c == 0) {
      if (DAT_41e637dc == 0) {
        FUN_41e10ed4();
        DAT_41e637dc = DAT_41e637dc | 2;
      }
    }
    else {
      (*(code *)(DAT_41e64644 ^ __pointer_chk_guard))(&DAT_41e637dc,0x41e10ed5);
    }
    if (DAT_41e637d8 != (code *)0x0) {
      (*DAT_41e637d8)(0x41e10e8d,&local_1c);
      if (1 < local_18) {
        if (*(int *)(local_1c + (local_18 + 0x3fffffff) * 4) == 0) {
          return local_18 + -1;
        }
        return local_18;
      }
      if (local_18 != -1) {
        return local_18;
      }
    }
  }
  return 0;
}
