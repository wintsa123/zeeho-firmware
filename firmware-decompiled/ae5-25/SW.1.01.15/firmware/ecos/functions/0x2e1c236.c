// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02da39a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1c236
// 地址：0x2e1c236
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1c236(uint param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int unaff_gp;
  undefined8 uVar3;

  *(undefined4 *)(unaff_gp + 0x1ff68) = 0x66;
  puVar2 = *(undefined8 **)(unaff_gp + 0x200ac);
  if (*(uint *)(unaff_gp + 0x200b0) < *(uint *)(unaff_gp + 0x200b4)) {
    *(undefined8 **)(unaff_gp + 0x200b4) = puVar2;
  }
  puVar1 = *(undefined8 **)(unaff_gp + 0x200b4);
  uVar3 = FUN_ram_02d10d20((int)((ulonglong)param_1 * 90000),
                           (int)((ulonglong)param_1 * 90000 >> 0x20) + param_2 * 90000,1000000000,0)
  ;
  *puVar1 = uVar3;
  if (puVar1 == puVar2) {
    *(undefined4 *)(unaff_gp + 0x1f834) = 0;
    FUN_ram_02da39a8(FUN_ram_02e179c0,8,**(undefined4 **)(unaff_gp + 0x200a8),
                     (*(undefined4 **)(unaff_gp + 0x200a8))[1]);
  }
  if (*(char *)(unaff_gp + 0x1ff70) == '\x01') {
    FUN_ram_02da39a8(FUN_ram_02e179c0,8,*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4));
    *(undefined1 *)(unaff_gp + 0x1ff70) = 0;
  }
  return;
}
