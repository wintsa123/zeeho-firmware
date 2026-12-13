// 功能：初始化 dl_bw。
// 名称：init_dl_bw
// 地址：0xc0439d98
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_dl_bw(undefined4 *param_1)

{
  undefined4 uVar1;

  if (DAT_c0809400 < 0) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    uVar1 = to_ratio((int)((ulonglong)DAT_c0809404 * 1000),
                     (int)((ulonglong)DAT_c0809404 * 1000 >> 0x20),
                     (int)((longlong)DAT_c0809400 * 1000),
                     (int)((ulonglong)((longlong)DAT_c0809400 * 1000) >> 0x20));
    *param_1 = uVar1;
    param_1[1] = 0;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}
