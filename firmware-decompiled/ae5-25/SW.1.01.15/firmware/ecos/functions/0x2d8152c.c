// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d8007e、FUN_ram_02d7caf6、FUN_ram_02d7cc1c，操作全局量 DAT_ram_02e9b290，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8152c
// 地址：0x2d8152c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8152c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_gp;

  if ((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) {
    iVar1 = FUN_ram_02d7cbbe(param_1,5000);
    if (iVar1 == 0) {
      iVar1 = param_1 + 0x5c;
      uVar2 = 0;
      uVar6 = uVar2;
      if (param_2 == 2) {
        if (*(int *)(param_1 + 0xcc) == *(int *)(param_1 + 0xd0)) {
          uVar7 = 0x46000000;
        }
        else {
          uVar7 = 0x6000000;
          uVar6 = 2;
        }
        if (*(char *)(*(int *)(param_1 + 0xcc) + 1) == '\x01') {
          iVar1 = param_1 + 0x88;
        }
        if (((*(byte *)(iVar1 + 1) & 0x1e) != 0) || (*(short *)(iVar1 + 8) != 0)) {
          if ((*(int *)(param_1 + 0x30) == 1) || (*(int *)(param_1 + 0x30) - 4U < 2)) {
            FUN_ram_02d8007e(param_1,0xffffffff);
            uVar3 = 0x10004;
          }
          else {
            uVar3 = 0x10003;
          }
          FUN_ram_02d7caf6(param_1,&DAT_ram_02e9b290,0,uVar3);
        }
        *(undefined1 *)(unaff_gp + -0x1e321) = 0;
        uVar4 = 0x40;
        uVar2 = 2;
        uVar5 = 0x86000000;
      }
      else {
        uVar4 = uVar2;
        uVar7 = uVar2;
        if (param_2 == 8) {
          uVar5 = 0xc0000000;
        }
        else {
          uVar5 = 0;
        }
      }
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined2 *)(param_1 + 100) = 0;
      *(undefined2 *)(param_1 + 0x66) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined1 *)(param_1 + 0x5d) = 1;
      *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) | 1;
      *(undefined1 *)(param_1 + 0x5f) = 0x41;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined2 *)(param_1 + 0x70) = 0;
      *(undefined2 *)(param_1 + 0x72) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined1 *)(param_1 + 0x5e) = 1;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined2 *)(param_1 + 0x7c) = 0;
      *(undefined2 *)(param_1 + 0x7e) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(uint *)(param_1 + 0x84) = uVar5 | 0x1000000;
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined2 *)(param_1 + 0x90) = 0;
      *(undefined2 *)(param_1 + 0x92) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(byte *)(param_1 + 0x89) = (byte)uVar4 | 1;
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 1;
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined2 *)(param_1 + 0x9c) = 0;
      *(undefined2 *)(param_1 + 0x9e) = 0;
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(byte *)(param_1 + 0x8a) = (byte)uVar6 | 1;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined2 *)(param_1 + 0xa8) = 0;
      *(undefined2 *)(param_1 + 0xaa) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(uint *)(param_1 + 0xb0) = uVar7 | 0x1000000;
      *(undefined4 *)(unaff_gp + -0x1e1e4) = 0;
      *(byte *)(param_1 + 0x8b) = (byte)uVar2 | 1;
      *(undefined4 *)(unaff_gp + -0x1e1d0) = 0;
      FUN_ram_02d7cc1c(param_1);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xfffffff3;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
