// 功能：功能未能确认；可见对 memmove、mmioset 的调用。
// 名称：widen_string
// 地址：0xc05341f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 *
widen_string(undefined1 *param_1,uint param_2,undefined1 *param_3,int param_4,byte param_5)

{
  undefined1 *puVar1;
  uint __n;
  uint __n_00;
  uint __n_01;
  undefined1 *puVar2;

  if ((int)param_2 < param_4 >> 8) {
    __n_01 = (param_4 >> 8) - param_2;
    if ((int)((uint)param_5 << 0x1e) < 0) {
      puVar1 = param_1 + __n_01;
      puVar2 = param_1;
      do {
        param_1 = puVar2 + 1;
        if (puVar2 < param_3) {
          *puVar2 = 0x20;
        }
        puVar2 = param_1;
      } while (puVar1 != param_1);
    }
    else {
      puVar2 = param_1 + -param_2;
      if (puVar2 < param_3) {
        __n = (int)param_3 - (int)puVar2;
        if (__n_01 < __n) {
          if (param_2 != 0) {
            __n_00 = __n - __n_01;
            if (param_2 <= __n - __n_01) {
              __n_00 = param_2;
            }
            memmove(puVar2 + __n_01,puVar2,__n_00);
          }
          mmioset(puVar2,0x20,__n_01);
        }
        else if (__n != 0) {
          mmioset(puVar2,0x20,__n);
          return param_1 + __n_01;
        }
      }
      param_1 = param_1 + __n_01;
    }
  }
  return param_1;
}
