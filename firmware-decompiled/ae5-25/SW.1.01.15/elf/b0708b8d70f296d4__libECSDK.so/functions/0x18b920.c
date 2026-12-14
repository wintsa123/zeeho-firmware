// 功能：实现 FindElem：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::FindElem、PathPos::ParsePath、x_FindElem、x_SetPos，根据条件分支处理，返回处理结果。
// 名称：FindElem
// 地址：0x18b920
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::FindElem(ECSDK_MARKUP::MCD_CSTR) */

bool __thiscall ECSDK_MARKUP::CMarkup::FindElem(CMarkup *this,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint local_2c;
  undefined1 local_28;
  undefined4 local_24;
  uint local_20;
  uint uStack_1c;
  uint local_18;

  local_2c = *(uint *)(this + 0x50) & 0x20;
  if ((local_2c != 0) || (*(int *)(*(int *)(this + 0x5c) + 4) == 0)) {
    return false;
  }
  local_28 = 0;
  local_24 = param_2;
  local_20 = local_2c;
  uStack_1c = local_2c;
  local_18 = local_2c;
  iVar1 = PathPos::ParsePath((PathPos *)&local_2c);
  if (iVar1 == 0) {
    local_2c = 0xffffffff;
  }
  uVar2 = x_FindElem(this,*(int *)(this + 0x30),*(int *)(this + 0x34),(PathPos *)&local_2c);
  if (uVar2 != 0) {
    x_SetPos(this,*(int *)(*(int *)(**(int **)(this + 0x5c) + ((int)uVar2 >> 0x10) * 4) +
                           (uVar2 & 0xffff) * 0x20 + 0x10),uVar2,0);
  }
  return uVar2 != 0;
}
