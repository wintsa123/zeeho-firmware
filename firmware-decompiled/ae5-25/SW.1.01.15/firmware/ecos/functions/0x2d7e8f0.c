// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7d1e4、FUN_ram_02d2ce5e、FUN_ram_02e472a8、FUN_ram_02e48020，操作全局量 LAB_ram_02d7e954，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7e8f0
// 地址：0x2d7e8f0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7e8f0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_20;
  undefined4 local_1c;

  uVar1 = FUN_ram_02d7d1e4();
  FUN_ram_02d2ce5e(5,&local_20);
  uVar2 = *(uint *)(param_1 + 0x34) >> 0x1e;
  if ((uVar2 == 1) || (uVar2 == 2)) {
    uVar3 = 0xf;
  }
  else {
    if ((*(byte *)(param_1 + 0xe) >> 1 & 1) == 0) {
      FUN_ram_02e472a8(0xd,uVar1);
      local_1c = 0x3f800000;
      uVar3 = 0x27;
      puVar5 = &local_1c;
      uVar4 = local_20;
      goto LAB_ram_02d7e954;
    }
    uVar3 = 0xc;
  }
  puVar5 = (undefined4 *)0x0;
  uVar4 = uVar1;
LAB_ram_02d7e954:
  FUN_ram_02e472a8(uVar3,uVar4,puVar5);
  uVar2 = *(uint *)(param_1 + 0x34);
  if (((uVar2 >> 0x1c & 1) != 0) && ((uVar2 >> 8 & 0xff) < (uVar2 & 0xff))) {
    local_1c = 0x40000000;
    FUN_ram_02e472a8(0x27,local_20,&local_1c);
  }
  if ((*(byte *)(param_1 + 0xf) >> 1 & 1) == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  FUN_ram_02e48020(0x11,uVar1,uVar3);
  return;
}
