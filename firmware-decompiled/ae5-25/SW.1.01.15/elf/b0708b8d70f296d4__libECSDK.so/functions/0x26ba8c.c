// 功能：实现 seekpos：处理相关业务逻辑；调用 std::filebuf::seekpos、is_open、_M_seek，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekpos
// 地址：0x26ba8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::filebuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined4 *
std::filebuf::seekpos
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
    if (*(char *)(param_2 + 0x70) != '\0') {
      iVar1 = *(int *)(param_2 + 0x68);
      *(undefined1 *)(param_2 + 0x70) = 0;
      if (*(int *)(param_2 + 8) != *(int *)(param_2 + 4)) {
        iVar1 = iVar1 + 1;
      }
      *(int *)(param_2 + 0x68) = iVar1;
      *(int *)(param_2 + 8) = iVar1;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x6c);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0x5c);
    }
    _M_seek(param_1,param_2,param_3,param_4,0,param_5,param_6);
  }
  return param_1;
}
