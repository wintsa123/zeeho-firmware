// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、SBORROW4、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00098370
// 地址：0x98370
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

size_t FUN_00098370(int param_1,void *param_2,size_t param_3)

{
  void *__dest;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  uVar1 = *(uint *)(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x1c);
  uVar3 = *(uint *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0xc);
  uVar5 = uVar1 + param_3;
  iVar6 = iVar2 + (uint)CARRY4(uVar1,param_3);
  if (((int)((iVar2 - iVar4) - (uint)(uVar1 < uVar3)) < 0 ==
       (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(uVar1 < uVar3)))) &&
     (iVar2 = *(int *)(param_1 + 0x24), bVar7 = *(uint *)(param_1 + 0x20) < uVar5,
     (int)((iVar2 - iVar6) - (uint)bVar7) < 0 ==
     (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)bVar7)))) {
    *(uint *)(param_1 + 0x18) = uVar5;
    *(int *)(param_1 + 0x1c) = iVar6;
    __dest = (void *)(*(int *)(param_1 + 0x28) + (uVar1 - uVar3));
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_2,param_3);
      return param_3;
    }
  }
  return 0;
}
