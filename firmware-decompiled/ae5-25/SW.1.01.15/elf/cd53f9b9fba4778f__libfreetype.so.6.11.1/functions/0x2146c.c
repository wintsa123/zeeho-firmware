// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00021428，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002146c
// 地址：0x2146c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002146c(int *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint local_24;

  param_1[1] = param_3;
  *param_1 = param_2;
  if (param_3 != 0) {
    iVar7 = *(int *)(param_3 + 0x78);
    iVar2 = *(int *)(param_3 + 0x48);
    iVar3 = *(int *)(param_3 + 0x4c);
    iVar4 = *(int *)(param_3 + 0x50);
    iVar5 = *(int *)(param_3 + 0x54);
    iVar9 = *(int *)(param_3 + 0x80);
    param_1[99] = *(int *)(param_3 + 0x74);
    iVar6 = *(int *)(param_3 + 0x84);
    param_1[0x66] = iVar9;
    iVar9 = *(int *)(param_3 + 0x7c);
    param_1[0x67] = iVar6;
    iVar6 = *(int *)(param_3 + 0x88);
    param_1[100] = iVar7;
    param_1[0x65] = iVar9;
    param_1[0x68] = iVar6;
    param_1[0x3d] = iVar2;
    param_1[0x3e] = iVar3;
    param_1[0x3f] = iVar4;
    param_1[0x40] = iVar5;
    iVar2 = *(int *)(param_3 + 0x5c);
    iVar3 = *(int *)(param_3 + 0x60);
    iVar4 = *(int *)(param_3 + 100);
    param_1[0x41] = *(int *)(param_3 + 0x58);
    param_1[0x42] = iVar2;
    param_1[0x43] = iVar3;
    param_1[0x44] = iVar4;
    iVar2 = *(int *)(param_3 + 0x6c);
    param_1[0x45] = *(int *)(param_3 + 0x68);
    param_1[0x46] = iVar2;
    iVar2 = *(int *)(param_3 + 0x30);
    iVar3 = *(int *)(param_3 + 0x34);
    iVar4 = *(int *)(param_3 + 0x38);
    param_1[0x36] = *(int *)(param_3 + 0x2c);
    param_1[0x37] = iVar2;
    param_1[0x38] = iVar3;
    param_1[0x39] = iVar4;
    iVar2 = *(int *)(param_3 + 0x40);
    iVar3 = *(int *)(param_3 + 0x44);
    iVar4 = *(int *)(param_3 + 0x90);
    iVar5 = *(int *)(param_3 + 0x8c);
    param_1[0x3a] = *(int *)(param_3 + 0x3c);
    param_1[0x3b] = iVar2;
    param_1[0x3c] = iVar3;
    iVar2 = *(int *)(param_3 + 0x94);
    iVar3 = *(int *)(param_3 + 0x98);
    param_1[0x69] = iVar5;
    param_1[0x6a] = iVar4;
    param_1[0x6f] = iVar2;
    param_1[0x70] = iVar3;
    piVar8 = param_1 + 9;
    iVar2 = *(int *)(param_3 + 0xa0);
    param_1[0x71] = *(int *)(param_3 + 0x9c);
    param_1[0x72] = iVar2;
    iVar2 = *(int *)(param_3 + 0xa8);
    param_1[0x73] = *(int *)(param_3 + 0xa4);
    param_1[0x74] = iVar2;
    memcpy(param_1 + 0x47,(void *)(param_3 + 0xac),0x44);
    iVar3 = *(int *)(param_3 + 0x100);
    iVar4 = *(int *)(param_3 + 0x104);
    iVar5 = *(int *)(param_3 + 0x108);
    iVar6 = *(int *)(param_3 + 0x10c);
    iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar9 = *(int *)(param_3 + 0xf4);
    param_1[0x5f] = *(int *)(param_3 + 0xf0);
    uVar1 = *(undefined2 *)(param_3 + 0xf8);
    iVar7 = *(int *)(param_3 + 0xfc);
    param_1[0x60] = iVar9;
    *(undefined2 *)(param_1 + 0x75) = uVar1;
    param_1[0x76] = iVar7;
    param_1[0x2d] = iVar3;
    param_1[0x2e] = iVar4;
    param_1[0x2f] = iVar5;
    param_1[0x30] = iVar6;
    iVar3 = *(int *)(param_3 + 0x114);
    iVar4 = *(int *)(param_3 + 0x118);
    iVar5 = *(int *)(param_3 + 0x11c);
    iVar6 = *(int *)(param_3 + 0x120);
    param_1[0x31] = *(int *)(param_3 + 0x110);
    param_1[0x32] = iVar3;
    param_1[0x33] = iVar4;
    param_1[0x34] = iVar5;
    param_1[0x35] = iVar6;
    *piVar8 = 0;
    param_1[10] = iVar2;
    param_1[0xb] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[0xc] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[0xd] = 0;
    param_1[0xe] = iVar2;
    param_1[0xf] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[0x10] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[0x10] = 0;
    param_1[0x11] = iVar2;
    param_1[0x12] = *piVar8;
    param_1[0x13] = param_1[10];
    param_1[0x14] = param_1[0xb];
    param_1[0x15] = param_1[0xc];
    param_1[0x16] = param_1[0xd];
    param_1[0x17] = param_1[0xe];
    param_1[0x18] = param_1[0xf];
    param_1[0x19] = param_1[0x10];
    param_1[0x1a] = param_1[0x11];
    param_1[0x1b] = *piVar8;
    param_1[0x1c] = param_1[10];
    param_1[0x1d] = param_1[0xb];
    param_1[0x1e] = param_1[0xc];
    param_1[0x1f] = param_1[0xd];
    param_1[0x20] = param_1[0xe];
    param_1[0x21] = param_1[0xf];
    param_1[0x22] = param_1[0x10];
    param_1[0x23] = param_1[0x11];
  }
  local_24 = param_1[5];
  iVar2 = FUN_00021428(param_1[2],&local_24,4,param_1 + 6,*(ushort *)(param_2 + 0x11c) + 0x20);
  param_1[5] = local_24;
  if (iVar2 == 0) {
    local_24 = param_1[0x61];
    iVar2 = FUN_00021428(param_1[2],&local_24,1,param_1 + 0x62,*(undefined2 *)(param_2 + 0x11e));
    param_1[0x61] = local_24 & 0xffff;
    if (iVar2 == 0) {
      piVar8 = param_1 + 0x24;
      param_1[0x26] = 0;
      param_1[0x12] = *piVar8;
      param_1[0x13] = param_1[0x25];
      param_1[0x14] = param_1[0x26];
      param_1[0x15] = param_1[0x27];
      param_1[0x16] = param_1[0x28];
      param_1[0x17] = param_1[0x29];
      param_1[0x18] = param_1[0x2a];
      param_1[0x19] = param_1[0x2b];
      param_1[0x1a] = param_1[0x2c];
      param_1[0x1b] = *piVar8;
      param_1[0x1c] = param_1[0x25];
      param_1[0x1d] = param_1[0x26];
      param_1[0x1e] = param_1[0x27];
      param_1[0x1f] = param_1[0x28];
      param_1[0x20] = param_1[0x29];
      param_1[0x21] = param_1[0x2a];
      param_1[0x22] = param_1[0x2b];
      iVar2 = param_1[0x2c];
      param_1[0x23] = iVar2;
      param_1[9] = *piVar8;
      param_1[10] = param_1[0x25];
      param_1[0xb] = param_1[0x26];
      param_1[0xc] = param_1[0x27];
      param_1[0xd] = param_1[0x28];
      param_1[0xe] = param_1[0x29];
      param_1[0xf] = param_1[0x2a];
      param_1[0x10] = param_1[0x2b];
      param_1[0x11] = iVar2;
      *(undefined1 *)(param_1 + 0x7a) = 0;
      return 0;
    }
  }
  return iVar2;
}
