// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 std::wfilebuf::open、is_open、_M_allocate_internal_buffer、close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：open
// 地址：0x26f7f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::open(char const*, std::_Ios_Openmode) */

wfilebuf * __thiscall std::wfilebuf::open(wfilebuf *this,undefined4 param_1,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  __basic_file<char> *this_00;
  int local_28;
  int iStack_24;

  this_00 = (__basic_file<char> *)(this + 0x38);
  iVar1 = __basic_file<char>::is_open(this_00);
  if (iVar1 == 0) {
    __basic_file<char>::open(this_00,param_1,param_3,0x1b4);
    iVar1 = __basic_file<char>::is_open(this_00);
    if (iVar1 != 0) {
      _M_allocate_internal_buffer(this);
      uVar2 = *(undefined4 *)(this + 0x5c);
      *(int *)(this + 0x40) = param_3;
      this[0x65] = (wfilebuf)0x0;
      this[0x66] = (wfilebuf)0x0;
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      *(undefined4 *)(this + 4) = uVar2;
      *(undefined4 *)(this + 8) = uVar2;
      *(undefined4 *)(this + 0xc) = uVar2;
      *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(this + 0x50) = *(undefined4 *)(this + 0x48);
      *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x48);
      if ((param_3 << 0x1e < 0) &&
         ((**(code **)(*(int *)this + 0x10))(&local_28,this,0,0,2,param_3),
         iStack_24 == -1 && local_28 == -1)) {
        close(this);
        this = (wfilebuf *)0x0;
      }
      return this;
    }
  }
  return (wfilebuf *)0x0;
}
