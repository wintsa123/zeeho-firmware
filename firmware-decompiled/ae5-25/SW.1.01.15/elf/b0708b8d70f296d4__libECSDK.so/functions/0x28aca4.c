// 功能：实现 sputbackc：处理相关业务逻辑；调用 std::streambuf::sputbackc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sputbackc
// 地址：0x28aca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::streambuf::sputbackc(char) */

uint __thiscall std::streambuf::sputbackc(streambuf *this,char param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 8);
  if ((*(uint *)(this + 4) < uVar1) && ((uint)*(byte *)(uVar1 - 1) == (int)param_1)) {
    *(uint *)(this + 8) = uVar1 - 1;
    uVar1 = (uint)*(byte *)(uVar1 - 1);
  }
  else {
    if (*(code **)(*(int *)this + 0x2c) != pbackfail) {
                    /* WARNING: Could not recover jumptable at 0x0028ace0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)this + 0x2c))(this);
      return uVar1;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
