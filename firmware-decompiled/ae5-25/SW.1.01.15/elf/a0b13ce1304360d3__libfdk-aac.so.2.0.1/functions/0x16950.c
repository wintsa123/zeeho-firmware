// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001584c，操作全局量 LAB_00016a4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016950
// 地址：0x16950
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00016950(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;

  uVar4 = param_2[0xa4a];
  uVar6 = param_2[0x2b];
  uVar7 = (param_2[uVar4 + 0x94a] & 0xfffff) >> 0x10;
  pcVar8 = (char *)((int)param_2 + uVar6 + 0x10b0);
  uVar1 = param_2[0x4ac];
  if ('\0' < *(char *)((int)param_2 + uVar6 + 0x10b0)) {
    do {
      cVar2 = FUN_0001584c(param_1,param_2[5],param_2 + uVar6 + 0x2c,param_2 + uVar6 + 0x22c,
                           (char)uVar1);
      uVar5 = uVar7 + 1;
      if (cVar2 != '\x01') {
        *(char *)((int)param_2 + uVar6 + 0x10b0) = *(char *)((int)param_2 + uVar6 + 0x10b0) + -1;
        param_2[uVar4 + 0x94a] =
             param_2[uVar4 + 0x94a] & 0xfff00fff | (uVar7 + 4) * 0x10000 |
             (uVar7 + 4) * 0x1000 & 0xffff000;
        *(undefined1 *)((int)param_2 + uVar4 + 0x2b30) = 7;
        param_2[0xa4b] = 0x16a99;
        if ('\0' < *(char *)((int)param_2 + uVar6 + 0x10b0)) goto LAB_00016a4c;
        break;
      }
      uVar7 = uVar5 & 0xffff;
      param_2[uVar4 + 0x94a] = param_2[uVar4 + 0x94a] & 0xfff0ffff | uVar5 * 0x10000;
      cVar2 = *pcVar8 + -1;
      *pcVar8 = cVar2;
    } while ('\0' < cVar2);
  }
  param_2[(uVar6 >> 5) + 9] = param_2[(uVar6 >> 5) + 9] & ~(0x80000000U >> (uVar6 & 0x1f));
  param_2[0xa4b] = 0;
  if (*(char *)((int)param_2 + uVar6 + 0x10b0) < '\0') {
    uVar3 = 6;
    *param_2 = *param_2 | 0x400;
  }
  else {
LAB_00016a4c:
    uVar3 = 0;
  }
  return uVar3;
}
