// 功能：实现 pbackfail：处理相关业务逻辑；调用 std::wfilebuf::pbackfail，操作全局量 LAB_0026a5dc，根据条件分支处理，读写参数对象字段。
// 名称：pbackfail
// 地址：0x26a5b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::pbackfail(unsigned int) */

uint __thiscall std::wfilebuf::pbackfail(wfilebuf *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  wfilebuf *pwVar5;
  wfilebuf wVar6;
  int local_28;
  int iStack_24;

  if (-1 < *(int *)(this + 0x40) << 0x1c) {
    return 0xffffffff;
  }
  if (this[0x66] == (wfilebuf)0x0) {
    uVar4 = *(uint *)(this + 8);
    wVar6 = this[0x74];
    if (*(uint *)(this + 4) < uVar4) {
      uVar1 = *(uint *)(uVar4 - 4);
      *(uint *)(this + 8) = uVar4 - 4;
      goto LAB_0026a5dc;
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)this + 0x34))(this,0xffffffff);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    wVar6 = this[0x74];
    uVar3 = *(undefined4 *)(this + 0x5c);
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 4) = uVar3;
    *(undefined4 *)(this + 8) = uVar3;
    *(undefined4 *)(this + 0xc) = uVar3;
    this[0x66] = (wfilebuf)0x0;
  }
  (**(code **)(*(int *)this + 0x10))(&local_28,this,0xffffffff,0xffffffff,1,0x18);
  if (iStack_24 == -1 && local_28 == -1) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(*(int *)this + 0x24))(this);
  if (uVar1 == 0xffffffff) {
    return 0xffffffff;
  }
LAB_0026a5dc:
  if (param_1 == 0xffffffff) {
    return 0;
  }
  if (uVar1 == param_1) {
    return uVar1;
  }
  if (wVar6 != (wfilebuf)0x0) {
    return 0xffffffff;
  }
  pwVar5 = *(wfilebuf **)(this + 8);
  if (this[0x74] == (wfilebuf)0x0) {
    uVar3 = *(undefined4 *)(this + 0xc);
    *(wfilebuf **)(this + 0x6c) = pwVar5;
    pwVar5 = this + 0x68;
    *(wfilebuf **)(this + 0xc) = this + 0x6c;
    *(undefined4 *)(this + 0x70) = uVar3;
    *(wfilebuf **)(this + 4) = pwVar5;
    *(wfilebuf **)(this + 8) = pwVar5;
    this[0x74] = (wfilebuf)0x1;
  }
  this[0x65] = (wfilebuf)0x1;
  *(uint *)pwVar5 = param_1;
  return param_1;
}
