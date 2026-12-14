// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlDictSetLimit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000365a4
// 地址：0x365a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_000365a4(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  if (param_1 == (uint *)0x0) {
    param_2 = 0xffffffff;
  }
  else {
    if (param_3 != 0) {
      if (param_1[6] != 0) {
        (*xmlFree)();
      }
      uVar1 = xmlStrdup(param_3);
      param_1[6] = uVar1;
    }
    if ((param_2 & 1) == 0) {
      param_1[0x48] = 0;
    }
    else {
      param_2 = param_2 - 1;
      param_1[0x48] = 1;
      param_1[0x5a] = param_1[0x5a] | 1;
    }
    if ((param_2 & 4) == 0) {
      param_1[0x45] = 0;
    }
    else {
      param_2 = param_2 - 4;
      param_1[0x45] = 2;
      param_1[0x5a] = param_1[0x5a] | 4;
    }
    if ((int)(param_2 << 0x1c) < 0) {
      param_2 = param_2 - 8;
      param_1[0x45] = param_1[0x45] | 4;
      param_1[0x5a] = param_1[0x5a] | 8;
    }
    if ((param_2 & 2) == 0) {
      param_1[4] = 0;
    }
    else {
      param_2 = param_2 - 2;
      param_1[4] = 1;
      param_1[0x5a] = param_1[0x5a] | 2;
    }
    if ((param_2 & 0x80) == 0) {
      param_1[0x43] = 0;
    }
    else {
      param_2 = param_2 - 0x80;
      param_1[0x43] = 1;
      param_1[0x5a] = param_1[0x5a] | 0x80;
    }
    iVar2 = param_2 << 0x17;
    if (iVar2 < 0) {
      param_2 = param_2 - 0x100;
      uVar1 = param_1[0x5a];
      param_1[0x34] = 0;
      iVar2 = 0xb6925;
      *(undefined4 *)(*param_1 + 0x48) = 0xb6925;
      param_1[0x5a] = uVar1 | 0x100;
    }
    else {
      param_1[0x34] = 1;
    }
    if ((param_2 & 0x10) == 0) {
      param_1[0x1a] = 0;
      uVar1 = 0;
    }
    else {
      param_1[0x1a] = 1;
      if ((int)(param_2 << 0x19) < 0) {
        param_1[0x1d] = 0;
      }
      iVar4 = param_2 << 0x1a;
      param_2 = param_2 - 0x10;
      if (iVar4 < 0) {
        param_1[0x1c] = 0;
      }
      uVar1 = param_1[0x5a] | 0x10;
      param_1[0x5a] = uVar1;
    }
    bVar5 = (int)(param_2 << 0x19) < 0;
    if (bVar5) {
      param_2 = param_2 - 0x40;
      uVar1 = *param_1;
      iVar2 = 0;
    }
    if (bVar5) {
      *(int *)(uVar1 + 0x54) = iVar2;
    }
    if ((int)(param_2 << 0x1a) < 0) {
      param_2 = param_2 - 0x20;
      uVar1 = *param_1;
      *(undefined4 *)(uVar1 + 0x58) = 0;
      *(undefined4 *)(uVar1 + 0x5c) = 0;
    }
    if ((int)(param_2 << 0x16) < 0) {
      uVar3 = *param_1;
      param_2 = param_2 - 0x200;
      *(undefined4 *)(uVar3 + 0x38) = 0xb73c1;
      uVar1 = param_1[0x5a];
      *(undefined4 *)(uVar3 + 0x6c) = 1;
      *(undefined4 *)(uVar3 + 0x3c) = 0xb6b31;
      *(undefined4 *)(uVar3 + 0x74) = 0;
      *(undefined4 *)(uVar3 + 0x78) = 0;
      param_1[0x5a] = uVar1 | 0x200;
    }
    if ((int)(param_2 << 0x13) < 0) {
      param_2 = param_2 - 0x1000;
      param_1[0x5b] = 0;
      param_1[0x5a] = param_1[0x5a] | 0x1000;
    }
    else {
      param_1[0x5b] = 1;
    }
    if ((int)(param_2 << 0x11) < 0) {
      param_2 = param_2 - 0x4000;
      uVar1 = param_1[0x5a];
      *(undefined4 *)(*param_1 + 100) = 0;
      param_1[0x5a] = uVar1 | 0x4000;
    }
    if ((int)(param_2 << 0x12) < 0) {
      param_2 = param_2 - 0x2000;
      param_1[0x5a] = param_1[0x5a] | 0x2000;
    }
    if ((int)(param_2 << 0x14) < 0) {
      param_2 = param_2 - 0x800;
      param_1[0x5a] = param_1[0x5a] | 0x800;
    }
    if ((int)(param_2 << 0xf) < 0) {
      param_2 = param_2 - 0x10000;
      param_1[0x5a] = param_1[0x5a] | 0x10000;
    }
    if ((int)(param_2 << 0xe) < 0) {
      param_2 = param_2 - 0x20000;
      param_1[0x5a] = param_1[0x5a] | 0x20000;
    }
    if ((int)(param_2 << 0xd) < 0) {
      param_2 = param_2 - 0x40000;
      param_1[0x5a] = param_1[0x5a] | 0x40000;
    }
    if ((int)(param_2 << 0xc) < 0) {
      param_2 = param_2 - 0x80000;
      param_1[0x5a] = param_1[0x5a] | 0x80000;
      if (param_1[0x4a] != 0) {
        xmlDictSetLimit(param_1[0x4a],0);
      }
    }
    if ((int)(param_2 << 0xb) < 0) {
      param_2 = param_2 - 0x100000;
      param_1[0x5a] = param_1[0x5a] | 0x100000;
    }
    if ((int)(param_2 << 10) < 0) {
      param_2 = param_2 - 0x200000;
      param_1[0x5a] = param_1[0x5a] | 0x200000;
    }
    if ((int)(param_2 << 9) < 0) {
      param_2 = param_2 - 0x400000;
      param_1[0x5a] = param_1[0x5a] | 0x400000;
    }
    param_1[0x46] = 1;
  }
  return param_2;
}
