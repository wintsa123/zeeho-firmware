// 功能：实现 _M_extract<unsigned_long_long>：查询、读取或获取所需数据；调用 std::wistream::_M_extract<unsigned long long>、std::wistream::_M_extract<unsigned_long_long>、sentry::sentry、__throw_bad_cast、wios::clear，根据条件分支处理。
// 名称：_M_extract<unsigned_long_long>
// 地址：0x268b58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream& std::wistream::_M_extract<unsigned long long>(unsigned long long&) */

wistream * __thiscall
std::wistream::_M_extract<unsigned_long_long>(wistream *this,ulonglong *param_1)

{
  int *piVar1;
  wistream *pwVar2;
  sentry local_30 [4];
  uint local_2c;
  undefined1 auStack_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  sentry::sentry(local_30,this,false);
  if (local_30[0] != (sentry)0x0) {
    local_2c = 0;
    pwVar2 = this + *(int *)(*(int *)this + -0xc);
    piVar1 = *(int **)(pwVar2 + 0x88);
    if (piVar1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    local_18 = 0;
    uStack_14 = 0xffffffff;
    local_1c = 0xffffffff;
    local_20 = *(undefined4 *)(pwVar2 + 0x7c);
    (**(code **)(*piVar1 + 0x20))
              (auStack_28,piVar1,local_20,0xffffffff,0,0xffffffff,pwVar2,&local_2c,param_1);
    if (local_2c != 0) {
      wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                  *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | local_2c);
      return this;
    }
  }
  return this;
}
