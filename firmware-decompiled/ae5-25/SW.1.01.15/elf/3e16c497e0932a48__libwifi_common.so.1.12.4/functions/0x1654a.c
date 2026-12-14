// 功能：实现 serialization：处理相关业务逻辑；调用 network::WMSItemConfig::serialization，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：serialization
// 地址：0x1654a
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMSItemConfig::serialization(android::sp<accessory::SerializationContent>&) */

void __thiscall network::WMSItemConfig::serialization(WMSItemConfig *this,sp *param_1)

{
  uint uVar1;
  int iVar2;

  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 4));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 8));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x20));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x38));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x50));
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0x68));
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0x6c));
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,this[0x70]);
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x74));
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0x8c));
  if (*(int *)(this + 0x8c) != -1) {
    (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,this[0x90]);
    (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,this[0x91]);
    (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,this[0x92]);
    (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,this[0x93]);
    (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0x94));
    (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0x98));
  }
  (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0x9c));
  if (*(int *)(this + 0x9c) != -1) {
    uVar1 = 0;
    (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0xa0));
    (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0xa4));
    (**(code **)(**(int **)param_1 + 0xc))(*(int **)param_1,*(undefined4 *)(this + 0xbc));
    (**(code **)(**(int **)param_1 + 0xc))
              (*(int **)param_1,*(int *)(this + 0xc4) - *(int *)(this + 0xc0) >> 5);
    while( true ) {
      if ((uint)(*(int *)(this + 0xc4) - *(int *)(this + 0xc0) >> 5) <= uVar1) break;
      iVar2 = uVar1 * 0x20;
      uVar1 = uVar1 + 1;
      (**(code **)(**(int **)param_1 + 0xc))
                (*(int **)param_1,*(undefined4 *)(*(int *)(this + 0xc0) + iVar2));
      (**(code **)(**(int **)param_1 + 0xc))
                (*(int **)param_1,*(undefined4 *)(*(int *)(this + 0xc0) + iVar2 + 4));
      (**(code **)(**(int **)param_1 + 0x1c))
                (*(int **)param_1,*(undefined4 *)(*(int *)(this + 0xc0) + iVar2 + 8));
    }
  }
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0xcc));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0xe4));
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0xfc));
                    /* WARNING: Could not recover jumptable at 0x000166c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)param_1 + 0x1c))(*(int **)param_1,*(undefined4 *)(this + 0x114));
  return;
}
