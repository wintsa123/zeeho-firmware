// 功能：判断任务是否属于指定有效组：优先比较 effective gid，再在附加组列表中查找，返回布尔结果。
// 名称：in_egroup_p
// 地址：0xc04323ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 in_egroup_p(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_88 [128];

  iVar3 = *(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x308);
  if (param_1 == *(uint *)(iVar3 + 0x18)) {
    return 1;
  }
  iVar3 = *(int *)(iVar3 + 0x6c);
  if ((iVar3 != 0) && (*(uint *)(iVar3 + 4) != 0)) {
    uVar1 = 0;
    uVar2 = *(uint *)(iVar3 + 4);
    do {
      uVar4 = uVar2 + uVar1 >> 1;
      uVar5 = *(uint *)(iVar3 + (uVar4 + 2) * 4);
      if (uVar5 < param_1) {
        uVar1 = uVar4 + 1;
        uVar4 = uVar2;
      }
      else if (uVar5 <= param_1) {
        return 1;
      }
      uVar2 = uVar4;
    } while (uVar1 < uVar4);
  }
  return 0;
}
