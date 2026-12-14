// 功能：实现 RestorePos：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::RestorePos、SavedPosMapArray::GetMap、x_Hash、std::__cxx11::string::compare、x_SetPos，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：RestorePos
// 地址：0x18b69c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::RestorePos(ECSDK_MARKUP::MCD_CSTR, int) */

bool __thiscall ECSDK_MARKUP::CMarkup::RestorePos(CMarkup *this,char *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  string *this_00;
  bool bVar4;
  bool bVar5;
  SavedPosMap *local_1c;

  bVar5 = (*(uint *)(this + 0x50) & 0x30) == 0;
  bVar4 = param_2 != (char *)0x0 && bVar5;
  if (param_2 == (char *)0x0 || !bVar5) {
    return bVar4;
  }
  SavedPosMapArray::GetMap(*(SavedPosMapArray **)(this + 0x58),&local_1c,param_3,7);
  iVar1 = x_Hash(param_2,*(int *)(local_1c + 4));
  this_00 = *(string **)(*(int *)local_1c + iVar1 * 4);
  if (this_00 != (string *)0x0) {
    iVar1 = *(int *)(this_00 + 0x1c);
    while (iVar1 << 0x1d < 0) {
      iVar1 = std::__cxx11::string::compare(this_00,param_2);
      uVar3 = *(uint *)(this_00 + 0x1c);
      if (iVar1 == 0) {
        uVar2 = *(uint *)(this_00 + 0x18);
        if ((uVar3 & 2) != 0) {
          uVar3 = *(uint *)(*(int *)(**(int **)(this + 0x5c) + ((int)uVar2 >> 0x10) * 4) +
                            (uVar2 & 0xffff) * 0x20 + 0x10);
          x_SetPos(this,*(int *)(*(int *)(**(int **)(this + 0x5c) + ((int)uVar3 >> 0x10) * 4) +
                                 (uVar3 & 0xffff) * 0x20 + 0x10),uVar3,uVar2);
          return bVar4;
        }
        if ((uVar3 & 1) == 0) {
          x_SetPos(this,uVar2,0,0);
          return bVar4;
        }
        x_SetPos(this,*(int *)(*(int *)(**(int **)(this + 0x5c) + ((int)uVar2 >> 0x10) * 4) +
                               (uVar2 & 0xffff) * 0x20 + 0x10),uVar2,0);
        return bVar4;
      }
      if ((int)(uVar3 << 0x1c) < 0) {
        return false;
      }
      iVar1 = *(int *)(this_00 + 0x3c);
      this_00 = this_00 + 0x20;
    }
  }
  return false;
}
