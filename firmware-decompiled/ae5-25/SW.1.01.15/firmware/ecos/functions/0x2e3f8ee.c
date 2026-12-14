// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02eb21af、DAT_ram_02eb21ae，读写参数对象字段，使用常量 0xe94、0x4294、0xfffff0ff，返回处理结果。
// 名称：FUN_ram_02e3f8ee
// 地址：0x2e3f8ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3f8ee(int param_1)

{
  int iVar1;
  int unaff_gp;

  param_1 = param_1 * 0x16;
  iVar1 = *(int *)(unaff_gp + 0xe94);
  *(undefined *)(iVar1 + 0x4294) = (&DAT_ram_02eb21af)[param_1];
  *(uint *)(iVar1 + 0x4294) =
       *(uint *)(iVar1 + 0x4294) & 0xfffff0ff | ((byte)(&DAT_ram_02eb21ae)[param_1] & 0xf) << 8;
  *(uint *)(iVar1 + 0x4298) =
       *(uint *)(iVar1 + 0x4298) & 0xfffff0ff | ((byte)(&DAT_ram_02eb21b0)[param_1] & 0xf) << 8;
  *(uint *)(iVar1 + 0x4298) =
       *(uint *)(iVar1 + 0x4298) & 0xffffff0f | ((byte)(&DAT_ram_02eb21b1)[param_1] & 0xf) << 4;
  *(uint *)(iVar1 + 0x4298) =
       (byte)(&DAT_ram_02eb21b2)[param_1] & 0xf | *(uint *)(iVar1 + 0x4298) & 0xfffffff0;
  *(uint *)(iVar1 + 0x429c) =
       *(uint *)(iVar1 + 0x429c) & 0xfffff000 | (uint)(byte)(&DAT_ram_02eb21b3)[param_1];
  *(uint *)(iVar1 + 0x42a0) =
       *(uint *)(iVar1 + 0x42a0) & 0xfffff000 | (uint)(byte)(&DAT_ram_02eb21b4)[param_1];
  *(undefined *)(iVar1 + 0x42a4) = (&DAT_ram_02eb21b6)[param_1];
  *(undefined *)(iVar1 + 0x42a5) = (&DAT_ram_02eb21b5)[param_1];
  *(undefined *)(iVar1 + 0x42a8) = (&DAT_ram_02eb21b8)[param_1];
  *(undefined *)(iVar1 + 0x42a9) = (&DAT_ram_02eb21b7)[param_1];
  *(undefined *)(iVar1 + 0x42ac) = (&DAT_ram_02eb21ba)[param_1];
  *(undefined *)(iVar1 + 0x42ad) = (&DAT_ram_02eb21b9)[param_1];
  *(undefined *)(iVar1 + 0x42b0) = (&DAT_ram_02eb21bc)[param_1];
  *(undefined *)(iVar1 + 0x42b1) = (&DAT_ram_02eb21bb)[param_1];
  *(uint *)(iVar1 + 0x42b4) =
       *(uint *)(iVar1 + 0x42b4) & 0xfffffff8 | (byte)(&DAT_ram_02eb21bf)[param_1] & 7;
  *(uint *)(iVar1 + 0x42b4) =
       *(uint *)(iVar1 + 0x42b4) & 0xffffff8f | ((byte)(&DAT_ram_02eb21be)[param_1] & 7) << 4;
  *(uint *)(iVar1 + 0x42b4) =
       *(uint *)(iVar1 + 0x42b4) & 0xffff80ff | ((byte)(&DAT_ram_02eb21bd)[param_1] & 0x7f) << 8;
  *(undefined *)(iVar1 + 0x42b8) = (&DAT_ram_02eb21c1)[param_1];
  *(undefined *)(iVar1 + 0x42b9) = (&DAT_ram_02eb21c0)[param_1];
  return 0;
}
