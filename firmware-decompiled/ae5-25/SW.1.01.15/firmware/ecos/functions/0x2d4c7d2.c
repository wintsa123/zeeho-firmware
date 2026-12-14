// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x25c8、0x4f6、0xffffffff。
// 名称：FUN_ram_02d4c7d2
// 地址：0x2d4c7d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c7d2(uint param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  char cVar5;
  int unaff_gp;

  cVar5 = '\0';
  cVar1 = *(char *)**(undefined4 **)(unaff_gp + -0x25c8);
  pbVar4 = (byte *)((char *)**(undefined4 **)(unaff_gp + -0x25c8) + 0x4f6);
  while ((cVar3 = cVar1, cVar5 != cVar1 &&
         (bVar2 = *pbVar4, pbVar4 = pbVar4 + 1, cVar3 = cVar5, bVar2 <= param_1))) {
    cVar5 = cVar5 + '\x01';
  }
  if (cVar5 == '\0') {
    return 0xffffffff;
  }
  *param_2 = cVar3;
  return 0;
}
