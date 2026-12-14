// 功能：更新 NVM 中的蓝牙 MAC 地址并触发数据库保存，跳过全零及与预置值或当前值相同的地址。
// 名称：nvm_update_bd_addr
// 地址：0x32abc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nvm_update_bd_addr(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  iVar1 = mem_is_zero(param_1,6);
  if (((iVar1 == 0) && (iVar1 = memcmp(param_1,&DAT_000931d8,6), iVar1 != 0)) &&
     (iVar1 = memcmp(param_1,&DAT_000e9230,6), iVar1 != 0)) {
    DAT_000e9230 = *param_1;
    uVar2 = (uint)DAT_000e92cd << 0x1e;
    bVar3 = (int)uVar2 < 0;
    if (bVar3) {
      uVar2 = (uint)(byte)DAT_000e9236;
    }
    _DAT_000e9234 = *(undefined2 *)(param_1 + 1);
    if (bVar3) {
      DAT_000e9236._0_1_ = ((byte)uVar2 | 0xc0) ^ 1;
    }
    FUN_00032508();
  }
  return 1;
}
