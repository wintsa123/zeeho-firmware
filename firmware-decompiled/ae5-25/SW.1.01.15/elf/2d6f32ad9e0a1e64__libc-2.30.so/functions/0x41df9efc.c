// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41df9e40、coprocessor_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41df9efc
// 地址：0x41df9efc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41df9efc(byte *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  byte *local_2c [2];
  int local_24;

  local_2c[0] = param_1;
  iVar1 = FUN_41df9e40(local_2c);
  if (iVar1 != 0) {
    return 5;
  }
  if (*local_2c[0] == 0) {
    return 0;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    do {
      pbVar4 = local_2c[0];
      local_2c[0] = pbVar4 + 1;
      uVar3 = (uint)*pbVar4;
      if (uVar3 == 0) {
        return 0;
      }
    } while ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar1) + uVar3 * 2) << 0x12) < 0);
    if (uVar3 == 0x2b) {
      iVar2 = FUN_41df9e40(local_2c,&local_24);
      if (iVar2 != 0) {
        return 5;
      }
      *param_2 = *param_2 + local_24;
    }
    else {
      if (uVar3 != 0x2d) {
        return 0;
      }
      local_2c[0] = pbVar4 + 1;
      iVar2 = FUN_41df9e40(local_2c,&local_24);
      if (iVar2 != 0) {
        return 5;
      }
      *param_2 = *param_2 - local_24;
    }
    if (*local_2c[0] == 0) {
      return 0;
    }
  } while( true );
}
