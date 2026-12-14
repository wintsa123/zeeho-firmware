// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、CARRY4、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000982fc
// 地址：0x982fc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000982fc(int param_1,void *param_2,uint param_3)

{
  void *__src;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  uVar2 = *(uint *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  uVar6 = *(uint *)(param_1 + 8);
  iVar7 = *(int *)(param_1 + 0xc);
  if ((int)((iVar3 - iVar7) - (uint)(uVar2 < uVar6)) < 0 ==
      (SBORROW4(iVar3,iVar7) != SBORROW4(iVar3 - iVar7,(uint)(uVar2 < uVar6)))) {
    uVar1 = *(uint *)(param_1 + 0x34);
    uVar4 = uVar6 + uVar1;
    iVar7 = iVar7 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar6,uVar1);
    if ((int)((iVar7 - iVar3) - (uint)(uVar4 < uVar2)) < 0 ==
        (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)(uVar4 < uVar2)))) {
      iVar5 = (iVar7 - iVar3) - (uint)(uVar4 < uVar2);
      iVar7 = 0;
      if (iVar5 < (int)(uint)(uVar4 - uVar2 < param_3)) {
        param_3 = uVar4 - uVar2;
        iVar7 = iVar5;
      }
      *(uint *)(param_1 + 0x18) = param_3 + uVar2;
      *(uint *)(param_1 + 0x1c) = iVar7 + iVar3 + (uint)CARRY4(param_3,uVar2);
      __src = (void *)(*(int *)(param_1 + 0x28) + (uVar2 - uVar6) * 4);
      if (__src != (void *)0x0) {
        memcpy(param_2,__src,param_3 << 2);
        return param_3;
      }
    }
  }
  return 0;
}
