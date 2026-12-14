// 功能：实现 _M_seek：处理相关业务逻辑；调用 std::wfilebuf::_M_seek、_M_terminate_output、seekoff，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_seek
// 地址：0x26c8e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::_M_seek(long long, std::_Ios_Seekdir, __mbstate_t) */

longlong *
std::wfilebuf::_M_seek
          (longlong *param_1,wfilebuf *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;

  *(undefined4 *)param_1 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  uVar2 = _M_terminate_output(param_2);
  if (((int)uVar2 == 0) ||
     (lVar3 = __basic_file<char>::seekoff
                        (param_2 + 0x38,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4,param_5),
     lVar3 == -1)) {
    return param_1;
  }
  param_2[0x65] = (wfilebuf)0x0;
  *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_2 + 0x7c);
  uVar1 = *(undefined4 *)(param_2 + 0x5c);
  param_2[0x66] = (wfilebuf)0x0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 8) = uVar1;
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x4c) = param_6;
  *(undefined4 *)(param_2 + 0x50) = param_7;
  *(undefined4 *)(param_1 + 1) = param_6;
  *(undefined4 *)((int)param_1 + 0xc) = param_7;
  *param_1 = lVar3;
  return param_1;
}
