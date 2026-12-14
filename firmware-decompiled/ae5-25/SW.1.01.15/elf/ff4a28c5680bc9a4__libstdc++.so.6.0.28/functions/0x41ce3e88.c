// 功能：实现 pbackfail：处理相关业务逻辑；调用 std::filebuf::pbackfail，操作全局量 LAB_41ce3eb4，根据条件分支处理，读写参数对象字段。
// 名称：pbackfail
// 地址：0x41ce3e88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::pbackfail(int) */

uint __thiscall std::filebuf::pbackfail(filebuf *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  filebuf *pfVar4;
  filebuf fVar5;
  int local_28;
  int iStack_24;

  if (-1 < *(int *)(this + 0x40) << 0x1c) {
    return 0xffffffff;
  }
  if (this[0x66] == (filebuf)0x0) {
    uVar3 = *(uint *)(this + 8);
    fVar5 = this[0x70];
    if (*(uint *)(this + 4) < uVar3) {
      *(uint *)(this + 8) = uVar3 - 1;
      uVar3 = (uint)*(byte *)(uVar3 - 1);
      goto LAB_41ce3eb4;
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x34))(this,0xffffffff);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    uVar2 = *(undefined4 *)(this + 0x5c);
    fVar5 = this[0x70];
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 4) = uVar2;
    *(undefined4 *)(this + 8) = uVar2;
    *(undefined4 *)(this + 0xc) = uVar2;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    this[0x66] = (filebuf)0x0;
  }
  (**(code **)(*(int *)this + 0x10))(&local_28,this,0xffffffff,0xffffffff,1,0x18);
  if (iStack_24 == -1 && local_28 == -1) {
    return 0xffffffff;
  }
  uVar3 = (**(code **)(*(int *)this + 0x24))(this);
  if (uVar3 == 0xffffffff) {
    return 0xffffffff;
  }
LAB_41ce3eb4:
  if (param_1 == -1) {
    return 0;
  }
  if (uVar3 == param_1) {
    return uVar3;
  }
  if (fVar5 != (filebuf)0x0) {
    return 0xffffffff;
  }
  if (this[0x70] == (filebuf)0x0) {
    pfVar4 = this + 0x67;
    *(filebuf **)(this + 4) = pfVar4;
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 0xc);
    *(filebuf **)(this + 8) = pfVar4;
    *(filebuf **)(this + 0xc) = this + 0x68;
    this[0x70] = (filebuf)0x1;
  }
  else {
    pfVar4 = *(filebuf **)(this + 8);
  }
  this[0x65] = (filebuf)0x1;
  *pfVar4 = SUB41(param_1,0);
  return param_1;
}
