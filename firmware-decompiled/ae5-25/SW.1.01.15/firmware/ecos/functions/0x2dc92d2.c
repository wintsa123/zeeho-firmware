// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c108、FUN_ram_02d1b476、FUN_ram_02e6c0e8、FUN_ram_02d24fc2、FUN_ram_02d1b5be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc92d2
// 地址：0x2dc92d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dc92d2(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_2 == 0) {
    iVar1 = 0x31;
  }
  else {
    iVar1 = FUN_ram_02e6c108(param_2);
    iVar1 = iVar1 + 0x31;
  }
  iVar2 = FUN_ram_02d1b476(iVar1);
  if (iVar2 == 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    *(undefined4 *)(iVar2 + 0xc) = 3;
    *(undefined4 *)(iVar2 + 8) = param_1;
    if (param_2 != 0) {
      FUN_ram_02e6c0e8(iVar2 + 0x2c,param_2);
    }
    *(uint *)(iVar2 + 0x28) = (uint)(param_2 == 0);
    *(undefined4 *)(iVar2 + 0x20) = param_7;
    *(undefined4 *)(iVar2 + 0x24) = param_8;
    *(undefined4 *)(iVar2 + 0x10) = param_3;
    *(undefined4 *)(iVar2 + 0x14) = param_4;
    *(undefined4 *)(iVar2 + 0x18) = param_5;
    *(undefined4 *)(iVar2 + 0x1c) = param_6;
    iVar1 = FUN_ram_02d24fc2(3,iVar2,iVar1);
    uVar3 = 0xfffffff2;
    if (-1 < iVar1) {
      uVar3 = *(undefined4 *)(iVar2 + 4);
    }
    FUN_ram_02d1b5be(iVar2);
  }
  return uVar3;
}
