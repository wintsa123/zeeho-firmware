// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d94a、FUN_000974c8、CARRY4，使用字符串 "corrupted octal value in tar header"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035e54
// 地址：0x35e54
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_00035e54(byte *param_1,byte *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  byte *local_1c;
  undefined4 uStack_18;

  param_1[(int)param_2] = 0;
  local_1c = param_2;
  uStack_18 = param_3;
  uVar5 = FUN_0009d94a(param_1,&local_1c,8,0,param_1);
  if ((*local_1c & 0xdf) != 0) {
    if (-1 < (char)*param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("corrupted octal value in tar header");
    }
    param_2 = param_1 + (int)param_2;
    uVar2 = (uint)(char)(((int)(char)*param_1 << 0x19) >> 0x19);
    iVar4 = (int)uVar2 >> 0x1f;
    while (uVar5 = CONCAT44(iVar4,uVar2), param_1 = param_1 + 1, param_1 != param_2) {
      uVar1 = uVar2 >> 0x18;
      uVar3 = uVar2 * 0x100;
      uVar2 = uVar3 + *param_1;
      iVar4 = (iVar4 << 8 | uVar1) + (uint)CARRY4(uVar3,(uint)*param_1);
    }
  }
  return uVar5;
}
