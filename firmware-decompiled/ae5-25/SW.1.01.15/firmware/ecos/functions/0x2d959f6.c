// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d95502、FUN_ram_02d93926、FUN_ram_02d9393e，读写参数对象字段。
// 名称：FUN_ram_02d959f6
// 地址：0x2d959f6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d959f6(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  iVar5 = *(int *)(param_1 + 0x1d0);
  iVar4 = *(int *)(iVar5 + 0x2d400);
  iVar3 = *(int *)(iVar4 + 0xa5340);
  bVar1 = *(byte *)(iVar5 + 0x2d2cf);
  *(undefined1 *)(iVar5 + 0x2d3a5) = 0;
  *(undefined1 *)(iVar5 + 0x2d438) = 0;
  *(undefined1 *)(iVar5 + 0x2d3a4) = 0;
  *(undefined4 *)(iVar5 + 0x2d2ac) = 0x8000001e;
  *(undefined4 *)(iVar5 + 0x2d2b0) = 0x1e;
  *(undefined4 *)(iVar5 + 0x2d2b4) = 1;
  *(undefined4 *)(iVar5 + 0x2d2a4) = 0x10001;
  *(undefined4 *)(iVar5 + 0x2d2a8) = 2;
  *(undefined1 *)(iVar5 + 0x2d3e9) = 4;
  *(undefined1 *)(iVar5 + 0x2d3f0) = 0;
  *(undefined1 *)(iVar5 + 0x2d3f1) = 0;
  *(undefined1 *)(iVar5 + 0x2d3f2) = 1;
  *(undefined4 *)(iVar4 + 0xa5348) = 0;
  *(undefined4 *)(iVar4 + 0xa5344) = 0;
  *(undefined1 *)(iVar4 + 0x1a7) = 0;
  *(undefined1 *)(*(int *)(iVar5 + 0x2d400) + 0x1a8) = 0;
  *(undefined1 *)(*(int *)(iVar5 + 0x2d400) + 0x1a9) = 0xff;
  *(undefined1 *)(*(int *)(iVar5 + 0x2d400) + 0x1aa) = 0xff;
  *(undefined1 *)(*(int *)(iVar5 + 0x2d400) + 0x1ab) = 0xff;
  *(undefined1 *)(*(int *)(iVar5 + 0x2d400) + 0x1ad) = 0;
  iVar2 = *(int *)(iVar5 + 0x2d400);
  *(undefined2 *)(iVar2 + 0x42) = 0;
  *(undefined2 *)(iVar2 + 0x40) = 0;
  *(undefined2 *)(iVar2 + 0x46) = 0;
  *(undefined2 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x1c4) = 0xff;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) & 0xfffff3ff;
  *(undefined4 *)(iVar3 + 0x132ac) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x132b0) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x132b4) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x132b8) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x1335c) = 0;
  *(undefined4 *)(iVar3 + 0x13360) = 0;
  *(undefined1 *)(iVar4 + 0xa7c38) = 0x10;
  *(undefined1 *)(iVar4 + 0xa7c39) = 0;
  iVar2 = *(int *)(iVar5 + 0x2d400);
  *(undefined1 *)(iVar2 + 0x20) = 0;
  *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 0x10;
  *(undefined1 *)(*(int *)(iVar5 + 0x2d400) + 0x1b1) = 0;
  iVar2 = *(int *)(iVar5 + 0x2d400);
  *(undefined4 *)(iVar2 + 0x1c8) = 0;
  *(undefined4 *)(iVar2 + 0xa534c) = 0;
  *(undefined4 *)(iVar2 + 0xa5350) = 0;
  *(undefined1 *)(iVar2 + 0x1b3) = 0;
  *(undefined1 *)(*(int *)(iVar5 + 0x2d400) + 0x1b4) = 0x4b;
  FUN_ram_02d95502(iVar5);
  FUN_ram_02d93926(iVar5);
  FUN_ram_02d9393e(iVar5,0);
  iVar2 = unaff_gp + (uint)bVar1 * 0x468;
  *(undefined1 *)(iVar2 + 0x1b510) = 1;
  *(undefined1 *)(iVar2 + 0x1b1b4) = 0;
  return;
}
