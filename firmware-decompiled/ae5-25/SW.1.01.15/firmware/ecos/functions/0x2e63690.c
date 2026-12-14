// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e65716、FUN_ram_02e62742，使用字符串 "enter %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e63690
// 地址：0x2e63690
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e63690(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;

  FUN_ram_02e6339a("enter %s\n","iso9660fs_umount");
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  uVar3 = FUN_ram_02e62742(uVar3);
  *puVar1 = uVar3;
  piVar2 = (int *)FUN_ram_02e65716();
  if (*piVar2 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}
