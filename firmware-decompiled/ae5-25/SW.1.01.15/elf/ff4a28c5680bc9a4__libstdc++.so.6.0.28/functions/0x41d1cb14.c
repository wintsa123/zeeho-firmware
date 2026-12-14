// 功能：实现 status：处理相关业务逻辑；调用 std::filesystem::status、__xstat、__errno_location、_V2::generic_category、_V2::system_category，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：status
// 地址：0x41d1cb14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::status(std::filesystem::__cxx11::path const&, std::error_code&) */

filesystem * __thiscall std::filesystem::status(filesystem *this,path *param_1,error_code *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  filesystem extraout_r3;
  filesystem fVar4;
  uint uVar5;
  stat sStack_68;

  *(undefined4 *)(this + 4) = 0xffff;
  *this = (filesystem)0x0;
  iVar1 = __xstat(3,*(char **)param_1,&sStack_68);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    uVar3 = _V2::generic_category();
    fVar4 = extraout_r3;
    if (iVar1 == 0x14 || iVar1 == 2) {
      fVar4 = (filesystem)0xff;
    }
    *(int *)param_2 = iVar1;
    *(undefined4 *)(param_2 + 4) = uVar3;
    if (iVar1 == 0x14 || iVar1 == 2) {
      *this = fVar4;
    }
    else if (iVar1 == 0x4b) {
      *this = (filesystem)0x8;
    }
    return this;
  }
  uVar5 = sStack_68.st_mode & 0xf000;
  if (uVar5 == 0x8000) {
    fVar4 = (filesystem)0x1;
  }
  else if (uVar5 == 0x4000) {
    fVar4 = (filesystem)0x2;
  }
  else if (uVar5 == 0x2000) {
    fVar4 = (filesystem)0x5;
  }
  else if (uVar5 == 0x6000) {
    fVar4 = (filesystem)0x4;
  }
  else if (uVar5 == 0x1000) {
    fVar4 = (filesystem)0x6;
  }
  else if (uVar5 == 0xa000) {
    fVar4 = (filesystem)0x3;
  }
  else if (uVar5 == 0xc000) {
    fVar4 = (filesystem)0x7;
  }
  else {
    fVar4 = (filesystem)0x8;
  }
  *this = fVar4;
  *(__mode_t *)(this + 4) = sStack_68.st_mode & 0xfff;
  uVar3 = _V2::system_category();
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = uVar3;
  return this;
}
