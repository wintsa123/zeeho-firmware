// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9cc84、FUN_ram_02dc9ecc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d9cdd0
// 地址：0x2d9cdd0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9cdd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_gp;

  bVar1 = *(byte *)(unaff_gp + -0x1e337);
  *(byte *)(param_1 + 0x24) = bVar1;
  FUN_ram_02d9cc84();
  if ((*(int *)(param_1 + 0x18) != 0) || (*(int *)(param_1 + 0x10) != 0)) {
    (**(code **)(unaff_gp + -0x1e034))
              (param_1,param_2,param_3,param_4,*(code **)(unaff_gp + -0x1e034));
    uVar2 = (**(code **)(unaff_gp + -0x1e004))
                      (param_1,param_2,param_3,param_4,*(code **)(unaff_gp + -0x1e004));
    *(undefined1 *)(unaff_gp + -0x1e010 + (uint)bVar1) = uVar2;
  }
  if ((*(char *)(unaff_gp + -0x1e010 + (uint)bVar1) != '\0') &&
     (iVar3 = (**(code **)(unaff_gp + -0x1e020))
                        (param_1,param_2,param_3,param_4,*(code **)(unaff_gp + -0x1e020)),
     iVar3 == 0)) {
    uVar4 = (**(code **)(unaff_gp + -0x1dfe0))
                      (param_1,param_2,param_3,param_4,*(code **)(unaff_gp + -0x1dfe0));
    return uVar4;
  }
  iVar3 = *(int *)(unaff_gp + -0x1a24 + (uint)*(byte *)(unaff_gp + -0x1e337) * 4);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == 0x20)) {
    FUN_ram_02dc9ecc(iVar3,2);
  }
  return 0xffffffe7;
}
