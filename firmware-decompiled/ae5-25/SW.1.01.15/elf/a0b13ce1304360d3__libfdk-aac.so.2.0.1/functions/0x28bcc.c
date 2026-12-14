// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029c70、FUN_000a899c、FUN_000a82e8、FUN_00099df8、FUN_0002a9b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028bcc
// 地址：0x28bcc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00028bcc(uint *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int local_28 [2];

  uVar7 = 0;
  local_28[1] = 0;
  if (param_5 == 0) {
    iVar1 = FUN_00029c70(param_1,param_2,1,1,param_4);
    if (iVar1 == 0) {
      uVar2 = FUN_000a899c(param_2,param_4);
      FUN_000a82e8(param_2,param_4,uVar2);
      *(char *)(param_3 + param_6) = '\x1f' - (char)uVar2;
      return 0;
    }
  }
  else {
    uVar6 = param_1[1];
    uVar3 = 7 - uVar6;
    if ((int)uVar3 < 1) {
      uVar3 = *param_1;
    }
    else {
      if (uVar3 != 0x20) {
        uVar7 = *param_1 << (uVar3 & 0xff);
      }
      uVar3 = FUN_00099df8(param_1 + 2);
      uVar6 = param_1[1] + 0x20;
      *param_1 = uVar3;
    }
    param_1[1] = uVar6 - 7;
    FUN_0002a9b4(local_28,local_28 + 1,(uVar7 | uVar3 >> (uVar6 - 7 & 0xff)) & 0x7f);
    iVar1 = FUN_00029c70(param_1,param_2,1,1,param_4);
    if (iVar1 == 0) {
      uVar2 = FUN_000a899c(param_2,param_4);
      FUN_000a82e8(param_2,param_4,uVar2);
      *(char *)(param_3 + param_6) = ((char)local_28[1] + '\x1f') - (char)uVar2;
      if (param_4 < 1) {
        return 0;
      }
      piVar4 = param_2;
      do {
        piVar5 = piVar4 + 1;
        *piVar4 = (int)((ulonglong)((longlong)*piVar4 * (longlong)local_28[0]) >> 0x20) << 1;
        piVar4 = piVar5;
      } while (param_2 + param_4 != piVar5);
      return 0;
    }
  }
  return 0xffffffff;
}
