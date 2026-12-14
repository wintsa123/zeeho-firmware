// 功能：检查扩展地址空间 pages 页是否超限：比较 mm->total_vm+pages 与 RLIMIT_AS，以及数据/栈映射的 RLIMIT_DATA，超限时按需告警并返回 false，否则 true。
// 名称：may_expand_vm
// 地址：0xc047f534
// 组件：Linux
// 反编译器：Ghidra 12.2

char may_expand_vm(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 auStack_20 [3];

  cVar4 = DAT_c0842510;
  iVar3 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
  iVar2 = *(int *)(iVar3 + 0x338);
  if (*(uint *)(iVar2 + 0x228) >> 0xc < (uint)(*(int *)(param_1 + 0x54) + param_3)) {
    cVar4 = '\0';
  }
  else if ((((param_2 & 0x10a) == 2) &&
           (uVar1 = param_3 + *(int *)(param_1 + 0x60), *(uint *)(iVar2 + 0x1f0) >> 0xc < uVar1)) &&
          ((*(int *)(iVar2 + 0x1f0) != 0 || (*(uint *)(iVar2 + 500) >> 0xc < uVar1)))) {
    if ((DAT_c0842510 == '\0') && (DAT_c080096c == '\0')) {
      auStack_20[0] = *(undefined4 *)(iVar2 + 0x1f0);
      DAT_c080096c = '\x01';
      printk(&DAT_c07542ec,iVar3 + 0x30c,*(undefined4 *)(iVar3 + 0x1e8),uVar1 * 0x1000);
    }
  }
  else {
    cVar4 = '\x01';
  }
  return cVar4;
}
