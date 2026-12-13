// 功能：功能未能确认；可见对 memcpy、av_log 的调用。
// 名称：FUN_00080298
// 地址：0x80298
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00080298(int *param_1,undefined1 *param_2,int param_3,uint *param_4)

{
  ushort *puVar1;
  ushort *__src;
  uint uVar2;
  uint __n;

  puVar1 = (ushort *)*param_1;
  if (param_1[1] - (int)puVar1 < 2) {
    if (param_3 < 1) {
      return 0xffffffea;
    }
    __n = 0;
  }
  else {
    __src = puVar1 + 1;
    *param_1 = (int)__src;
    uVar2 = (*puVar1 & 0xff) << 8 | (uint)(*puVar1 >> 8);
    if (param_3 <= (int)uVar2) {
      return 0xffffffea;
    }
    __n = param_1[1] - (int)__src;
    if (uVar2 <= __n) {
      __n = uVar2;
    }
    memcpy(param_2,__src,__n);
    if (uVar2 == __n) {
      param_2 = param_2 + __n;
    }
    *param_1 = __n + *param_1;
    if (uVar2 != __n) {
      param_2 = param_2 + __n;
      av_log(0,0x18,"Unable to read as many bytes as AMF string signaled\n");
      if ((int)uVar2 <= (int)__n) {
        __n = uVar2;
      }
    }
  }
  *param_2 = 0;
  *param_4 = __n;
  return 0;
}
