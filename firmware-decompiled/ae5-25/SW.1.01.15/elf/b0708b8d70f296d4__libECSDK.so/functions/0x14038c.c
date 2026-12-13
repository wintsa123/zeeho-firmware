// 功能：构造 OTAFile 对象。
// 名称：OTAFile
// 地址：0x14038c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::OTAFile::OTAFile(CarbitECSDK::OTAManager::OTAFile const&) */

OTAFile * __thiscall CarbitECSDK::OTAManager::OTAFile::OTAFile(OTAFile *this,OTAFile *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  *(undefined4 *)this = *(undefined4 *)param_1;
  *(OTAFile **)(this + 4) = this + 0xc;
  FUN_00135ad8(this + 4,*(int *)(param_1 + 4),*(int *)(param_1 + 8) + *(int *)(param_1 + 4));
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  *(OTAFile **)(this + 0x24) = this + 0x2c;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(this + 0x20) = uVar2;
  FUN_00135ad8(this + 0x24,*(int *)(param_1 + 0x24),
               *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x24));
  *(OTAFile **)(this + 0x3c) = this + 0x44;
  FUN_00135ad8(this + 0x3c,*(int *)(param_1 + 0x3c),
               *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x3c));
  *(OTAFile **)(this + 0x54) = this + 0x5c;
  FUN_00135ad8(this + 0x54,*(int *)(param_1 + 0x54),
               *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x54));
  return this;
}
