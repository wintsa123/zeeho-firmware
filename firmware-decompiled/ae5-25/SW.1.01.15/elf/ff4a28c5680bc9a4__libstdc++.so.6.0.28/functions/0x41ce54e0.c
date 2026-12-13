// 功能：功能未能确认；可见对 is_open、_M_seek 的调用。
// 名称：seekpos
// 地址：0x41ce54e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined8 *
std::filebuf::seekpos
          (undefined8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;

  *param_1 = 0xff;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  iVar1 = __basic_file<char>::is_open((__basic_file<char> *)(param_2 + 0x38));
  if (iVar1 != 0) {
    if (*(char *)(param_2 + 0x70) != '\0') {
      iVar1 = *(int *)(param_2 + 0x68);
      *(undefined1 *)(param_2 + 0x70) = 0;
      if (*(int *)(param_2 + 8) != *(int *)(param_2 + 4)) {
        iVar1 = iVar1 + 1;
      }
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x6c);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0x5c);
      *(int *)(param_2 + 0x68) = iVar1;
      *(int *)(param_2 + 8) = iVar1;
    }
    _M_seek(param_1,param_2,param_3,param_4,0,param_5,param_6);
  }
  return param_1;
}
