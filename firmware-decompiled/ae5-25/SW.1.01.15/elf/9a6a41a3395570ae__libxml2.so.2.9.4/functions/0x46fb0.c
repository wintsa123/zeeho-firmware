// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004700e、LAB_00046fee，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00046fb0
// 地址：0x46fb0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_00046fb0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  if (param_2 == 5 || param_1 == 0) {
    return 0xffffffff;
  }
  while( true ) {
    uVar3 = *(uint *)(param_1 + 4);
    if ((uVar3 & 0xfffffffd) == 1) break;
    if (uVar3 - 7 < 2) {
      if (*(ushort *)(param_1 + 0x38) != 0xffff) {
        return (uint)*(ushort *)(param_1 + 0x38);
      }
      goto LAB_0004700e;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 == 0) {
LAB_00046fee:
      param_1 = *(int *)(param_1 + 0x14);
      if (param_1 == 0) {
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 4) != 1) {
        return 0xffffffff;
      }
    }
    else {
      uVar3 = *(uint *)(iVar2 + 4);
      bVar4 = (uVar3 & 0xfffffffd) != 1;
      iVar1 = 1;
      if (bVar4) {
        iVar1 = uVar3 - 7;
      }
      if (iVar1 == 0 || (!bVar4 || uVar3 == 8)) {
        param_1 = iVar2;
      }
      if (iVar1 != 0 && (bVar4 && uVar3 != 8)) goto LAB_00046fee;
    }
    param_2 = param_2 + 1;
    if (param_2 == 5) {
      return 0xffffffff;
    }
  }
  if (*(ushort *)(param_1 + 0x38) != 0xffff) {
    return (uint)*(ushort *)(param_1 + 0x38);
  }
  if (uVar3 == 3) {
    uVar3 = *(uint *)(param_1 + 0x34);
    if (uVar3 != 0) goto LAB_0004701a;
LAB_0004700e:
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        return 0xffff;
      }
      uVar3 = FUN_00046fb0(*(int *)(param_1 + 0x1c),param_2 + 1,0xffff,0,param_4);
      goto LAB_0004701a;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 0) goto LAB_0004700e;
  }
  uVar3 = FUN_00046fb0(iVar2,param_2 + 1,0xffff,iVar2,param_4);
LAB_0004701a:
  if ((uVar3 + 1 & 0xfffeffff) == 0) {
    uVar3 = 0xffff;
  }
  return uVar3;
}
