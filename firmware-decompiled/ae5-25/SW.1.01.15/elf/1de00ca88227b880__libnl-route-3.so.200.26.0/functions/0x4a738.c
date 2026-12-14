// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、nl_addr_cmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004a738
// 地址：0x4a738
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint FUN_0004a738(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  if ((param_3 & 1) != 0) {
    uVar3 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 1;
    if ((uVar3 == 0) &&
       (uVar3 = 0, (*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 1) != 0)) {
      uVar3 = (uint)(*(char *)(param_1 + 0x28) != *(char *)(param_2 + 0x28));
    }
  }
  if ((param_3 & 2) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 2) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 2) != 0 &&
        (*(int *)(param_1 + 0x30) != *(int *)(param_2 + 0x30))))) {
      uVar3 = uVar3 | 2;
    }
  }
  if ((param_3 & 4) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 4) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 4) != 0 &&
        (*(char *)(param_1 + 0x29) != *(char *)(param_2 + 0x29))))) {
      uVar3 = uVar3 | 4;
    }
  }
  if ((param_3 & 0x10) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x10) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x10) != 0 &&
        (iVar2 = strcmp((char *)(param_1 + 0x54),(char *)(param_2 + 0x54)), iVar2 != 0)))) {
      uVar3 = uVar3 | 0x10;
    }
  }
  if ((param_3 & 0x20) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x20) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x20) != 0 &&
        (iVar2 = strcmp((char *)(param_1 + 100),(char *)(param_2 + 100)), iVar2 != 0)))) {
      uVar3 = uVar3 | 0x20;
    }
  }
  if ((param_3 & 0x40) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x40) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x40) != 0 &&
        (*(int *)(param_1 + 0x38) != *(int *)(param_2 + 0x38))))) {
      uVar3 = uVar3 | 0x40;
    }
  }
  if ((param_3 & 0x80) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x80) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x80) != 0 &&
        (*(int *)(param_1 + 0x3c) != *(int *)(param_2 + 0x3c))))) {
      uVar3 = uVar3 | 0x80;
    }
  }
  if ((param_3 & 0x100) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x100) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x100) != 0 &&
        (*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x40))))) {
      uVar3 = uVar3 | 0x100;
    }
  }
  if ((param_3 & 0x200) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x200) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x200) != 0 &&
        (*(int *)(param_1 + 0x44) != *(int *)(param_2 + 0x44))))) {
      uVar3 = uVar3 | 0x200;
    }
  }
  if ((param_3 & 0x400) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x400) != 0) ||
       ((uVar1 = *(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x400, uVar1 != 0 &&
        (iVar2 = nl_addr_cmp(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c),0,uVar1
                             ,param_4), iVar2 != 0)))) {
      uVar3 = uVar3 | 0x400;
    }
  }
  if ((param_3 & 0x800) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x800) != 0) ||
       ((uVar1 = *(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x800, uVar1 != 0 &&
        (iVar2 = nl_addr_cmp(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_2 + 0x50),0,uVar1
                             ,param_4), iVar2 != 0)))) {
      uVar3 = uVar3 | 0x800;
    }
  }
  if ((param_3 & 0x1000) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x1000) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x1000) != 0 &&
        (*(char *)(param_1 + 0x2a) != *(char *)(param_2 + 0x2a))))) {
      uVar3 = uVar3 | 0x1000;
    }
  }
  if ((param_3 & 0x2000) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x2000) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x2000) != 0 &&
        (*(int *)(param_1 + 0x48) != *(int *)(param_2 + 0x48))))) {
      uVar3 = uVar3 | 0x2000;
    }
  }
  return uVar3;
}
