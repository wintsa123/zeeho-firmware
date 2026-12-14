// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a2ac、FUN_00097564、FUN_00097188、FUN_0008603c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c64c
// 地址：0x1c64c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0001c64c(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_88 [48];
  undefined8 local_58;

  if (param_2 == (uint *)0x0) {
    uVar5 = 0x7ffff000;
  }
  else {
    uVar5 = *param_2;
  }
  uVar3 = 0;
  local_58 = 0;
  iVar4 = 0;
  FUN_0008a2ac(param_1,auStack_88);
  uVar2 = ((uint)local_58 | 0x3ff) + 1;
  while( true ) {
    if (uVar5 <= uVar2) {
      uVar2 = uVar5;
    }
    iVar4 = FUN_00097564(iVar4,uVar3 + 1 + uVar2);
    uVar1 = FUN_00097188(param_1,iVar4 + uVar3,uVar2);
    if (uVar1 == 0xffffffff) break;
    uVar3 = uVar3 + uVar1;
    if ((uVar1 < uVar2) || (uVar5 <= uVar1)) {
      iVar4 = FUN_00097564(iVar4,uVar3 + 1);
      *(undefined1 *)(iVar4 + uVar3) = 0;
      if (param_2 != (uint *)0x0) {
        *param_2 = uVar3;
      }
      return iVar4;
    }
    uVar5 = uVar5 - uVar1;
    uVar2 = (uVar3 >> 3 | 0x3ff) + 1;
    if (0xffff < uVar2) {
      uVar2 = 0x10000;
    }
  }
  FUN_0008603c(iVar4);
  return 0;
}
