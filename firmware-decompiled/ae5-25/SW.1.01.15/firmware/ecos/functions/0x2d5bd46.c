// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5b680、FUN_ram_02d5baaa、FUN_ram_02d5b800、FUN_ram_02d5b712、FUN_ram_02e6869e，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d5bdce，根据条件分支处理。
// 名称：FUN_ram_02d5bd46
// 地址：0x2d5bd46
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5bd46(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_2c;
  uint local_28;
  uint local_24;

  iVar1 = FUN_ram_02d5b680(&local_2c);
  if (iVar1 == 0) {
    uVar5 = 1;
    uVar4 = 1;
    for (uVar3 = 1; uVar3 <= local_2c; uVar3 = uVar3 + 1) {
      iVar1 = FUN_ram_02d5baaa(uVar3,&local_24);
      if (iVar1 != 0) {
        uVar2 = 0xb1f;
        goto LAB_ram_02d5bdce;
      }
      if (uVar5 < local_24) {
        uVar5 = local_24;
        uVar4 = uVar3;
      }
    }
    iVar1 = FUN_ram_02d5b800(&local_28);
    if (iVar1 == 0) {
      if (uVar4 == local_28) {
        return 1;
      }
      uVar2 = FUN_ram_02d5b712(uVar4,0);
      return uVar2;
    }
    uVar2 = 0xb2b;
  }
  else {
    uVar2 = 0xb17;
  }
LAB_ram_02d5bdce:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_DirectPlay");
  return 0xfffffffc;
}
