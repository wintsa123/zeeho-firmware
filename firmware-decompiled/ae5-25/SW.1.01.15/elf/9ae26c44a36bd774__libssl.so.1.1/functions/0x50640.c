// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002efc0，操作全局量 LAB_000506dc、LAB_0005067e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00050640
// 地址：0x50640
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00050640(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x7c);
  if ((*(uint *)(param_2 + 0x10) & *(uint *)(iVar2 + 0x2a0)) != 0) {
    return true;
  }
  if ((*(uint *)(param_2 + 0x14) & *(uint *)(iVar2 + 0x2a4)) != 0) {
    return true;
  }
  iVar3 = *(int *)(iVar2 + 0x2ac);
  if (iVar3 == 0) {
    return true;
  }
  if (-1 < *(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c) {
    iVar1 = *(int *)(param_2 + 0x20);
    if (param_4 != 0 && iVar1 == 0x301) {
      if ((*(uint *)(param_2 + 0x10) & 0x84) == 0) {
        iVar1 = 0x301;
      }
      else {
        iVar1 = 0x300;
      }
    }
    if (iVar3 < iVar1) {
      return true;
    }
    if (*(int *)(param_2 + 0x24) < *(int *)(iVar2 + 0x2a8)) {
      return true;
    }
    goto LAB_000506dc;
  }
  iVar1 = *(int *)(param_2 + 0x28);
  if (iVar1 == 0x100) {
    if (iVar3 != 0x100) {
      iVar1 = 0xff00;
      goto LAB_0005067e;
    }
  }
  else {
    if (iVar3 == 0x100) {
      iVar3 = 0xff00;
    }
LAB_0005067e:
    if (iVar1 < iVar3) {
      return true;
    }
  }
  iVar3 = *(int *)(param_2 + 0x2c);
  iVar2 = *(int *)(iVar2 + 0x2a8);
  if (iVar3 == 0x100) {
    if (iVar2 == 0x100) goto LAB_000506dc;
    iVar3 = 0xff00;
  }
  else if (iVar2 == 0x100) {
    iVar2 = 0xff00;
  }
  if (iVar2 < iVar3) {
    return true;
  }
LAB_000506dc:
  iVar2 = FUN_0002efc0(param_1,param_3,*(undefined4 *)(param_2 + 0x38),0,param_2);
  return iVar2 == 0;
}
