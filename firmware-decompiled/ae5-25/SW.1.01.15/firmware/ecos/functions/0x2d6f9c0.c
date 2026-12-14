// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、FUN_ram_02d1adfc、FUN_ram_02d6f20e、FUN_ram_02d6df3e，使用字符串 "[-VR/UOP] Error! Navigation not initial "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6f9c0
// 地址：0x2d6f9c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6f9c0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_ram_02d6cba2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[-VR/UOP] Error! Navigation not initial\n");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
  iVar2 = FUN_ram_02d6f20e();
  uVar3 = 4;
  if (iVar2 == 0) {
    iVar2 = FUN_ram_02d6df3e();
    uVar3 = 1;
    if (iVar2 != 0) {
      uVar3 = FUN_ram_02d6df64(iVar1 + 0x88);
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
  return uVar3;
}
