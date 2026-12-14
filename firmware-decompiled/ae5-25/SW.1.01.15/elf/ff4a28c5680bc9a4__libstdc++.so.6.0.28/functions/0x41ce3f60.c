// 功能：实现 pbackfail：处理相关业务逻辑；调用 std::wfilebuf::pbackfail，操作全局量 LAB_41ce3fee，根据条件分支处理，读写参数对象字段。
// 名称：pbackfail
// 地址：0x41ce3f60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::pbackfail(unsigned int) */

uint __thiscall std::wfilebuf::pbackfail(wfilebuf *this,uint param_1)

{
  int iVar1;
  uint uVar2;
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
      uVar2 = *(uint *)(uVar4 - 4);
      *(uint *)(this + 8) = uVar4 - 4;
      goto LAB_41ce3fee;
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x34))(this,0xffffffff);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    uVar3 = *(undefined4 *)(this + 0x5c);
    wVar6 = this[0x74];
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 4) = uVar3;
    *(undefined4 *)(this + 8) = uVar3;
    *(undefined4 *)(this + 0xc) = uVar3;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    this[0x66] = (wfilebuf)0x0;
  }
  (**(code **)(*(int *)this + 0x10))(&local_28,this,0xffffffff,0xffffffff,1,0x18);
  if (iStack_24 == -1 && local_28 == -1) {
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*(int *)this + 0x24))(this);
  if (uVar2 == 0xffffffff) {
    return 0xffffffff;
  }
LAB_41ce3fee:
  if (param_1 == 0xffffffff) {
    return 0;
  }
  if (uVar2 == param_1) {
    return uVar2;
  }
  if (wVar6 != (wfilebuf)0x0) {
    return 0xffffffff;
  }
  if (this[0x74] == (wfilebuf)0x0) {
    pwVar5 = this + 0x68;
    *(wfilebuf **)(this + 4) = pwVar5;
    *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(this + 0xc);
    *(wfilebuf **)(this + 8) = pwVar5;
    *(wfilebuf **)(this + 0xc) = this + 0x6c;
    this[0x74] = (wfilebuf)0x1;
  }
  else {
    pwVar5 = *(wfilebuf **)(this + 8);
  }
  this[0x65] = (wfilebuf)0x1;
  *(uint *)pwVar5 = param_1;
  return param_1;
}
