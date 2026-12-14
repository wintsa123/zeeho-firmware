// 功能：实现 FindChildElem：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::FindChildElem、FindElem、PathPos::ParsePath、x_FindElem、x_SetPos，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FindChildElem
// 地址：0x18b98c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::FindChildElem(ECSDK_MARKUP::MCD_CSTR) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::FindChildElem(CMarkup *this,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_2c;
  undefined1 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;

  if ((*(uint *)(this + 0x50) & 0x30) != 0) {
    return 0;
  }
  if (*(int *)(this + 0x34) == 0) {
    FindElem();
  }
  local_2c = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_1c = 0;
  local_18 = 0;
  local_24 = param_2;
  iVar1 = PathPos::ParsePath((PathPos *)&local_2c);
  if (iVar1 == 0) {
    local_2c = 0xffffffff;
  }
  uVar2 = x_FindElem(this,*(int *)(this + 0x34),*(int *)(this + 0x38),(PathPos *)&local_2c);
  if (uVar2 == 0) {
    return 0;
  }
  uVar3 = *(uint *)(*(int *)(**(int **)(this + 0x5c) + ((int)uVar2 >> 0x10) * 4) +
                    (uVar2 & 0xffff) * 0x20 + 0x10);
  x_SetPos(this,*(int *)(*(int *)(**(int **)(this + 0x5c) + ((int)uVar3 >> 0x10) * 4) +
                         (uVar3 & 0xffff) * 0x20 + 0x10),uVar3,uVar2);
  return 1;
}
