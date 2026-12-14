// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x20080、0x20081、0x20082。
// 名称：FUN_00012b48
// 地址：0x12b48
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00012b48(uint param_1,uint param_2,char *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  char cVar6;
  bool bVar7;

  cVar6 = *param_3;
  cVar4 = param_3[1];
  *(char *)(param_4 + 0x20080) = cVar6;
  if (cVar4 == '\0') {
    cVar4 = cVar6;
  }
  *(char *)(param_4 + 0x20081) = cVar4;
  uVar1 = 0x1a;
  pcVar5 = (char *)(param_4 + 0x20082);
  do {
    uVar2 = param_1 >> (uVar1 & 0xff) & 0x3f;
    cVar6 = (char)uVar2;
    cVar4 = cVar6 + ';';
    if ((uVar2 < 0x26) && (cVar4 = cVar6 + '.', 0xb < uVar2)) {
      cVar4 = cVar6 + '5';
    }
    *pcVar5 = cVar4;
    bVar7 = uVar1 != 2;
    uVar1 = uVar1 - 6;
    pcVar5 = pcVar5 + 1;
  } while (bVar7);
  uVar2 = (param_2 & 0xf) * 4;
  uVar1 = 0x1a;
  pcVar5 = (char *)(param_4 + 0x20087);
  do {
    uVar3 = (param_1 << 0x1e | param_2 >> 2) >> (uVar1 & 0xff) & 0x3f;
    cVar6 = (char)uVar3;
    cVar4 = cVar6 + ';';
    if ((uVar3 < 0x26) && (cVar4 = cVar6 + '.', 0xb < uVar3)) {
      cVar4 = cVar6 + '5';
    }
    *pcVar5 = cVar4;
    bVar7 = uVar1 != 2;
    uVar1 = uVar1 - 6;
    pcVar5 = pcVar5 + 1;
  } while (bVar7);
  cVar6 = (char)uVar2;
  if (uVar2 < 0x26) {
    if (uVar2 < 0xc) {
      cVar6 = cVar6 + '.';
    }
    else {
      cVar6 = cVar6 + '5';
    }
  }
  else {
    cVar6 = cVar6 + ';';
  }
  *(char *)(param_4 + 0x2008c) = cVar6;
  *(undefined1 *)(param_4 + 0x2008d) = 0;
  return;
}
