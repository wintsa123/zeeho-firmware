// 功能：功能未能确认；可见对 is_open、_M_seek 的调用。
// 名称：seekpos
// 地址：0x26cc98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined4 *
std::wfilebuf::seekpos
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;

  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = __basic_file<char>::is_open((__basic_file<char> *)(param_2 + 0x38));
  if (iVar1 != 0) {
    if (*(char *)(param_2 + 0x74) != '\0') {
      *(undefined1 *)(param_2 + 0x74) = 0;
      iVar1 = *(int *)(param_2 + 0x6c) + (uint)(*(int *)(param_2 + 8) != *(int *)(param_2 + 4)) * 4;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x70);
      *(int *)(param_2 + 0x6c) = iVar1;
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0x5c);
      *(int *)(param_2 + 8) = iVar1;
    }
    _M_seek(param_1,param_2,param_3,param_4,0,param_5,param_6);
  }
  return param_1;
}
